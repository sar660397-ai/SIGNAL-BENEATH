#include "Save/SBSaveSubsystem.h"

#include "Save/SBSaveGame.h"
#include "Kismet/GameplayStatics.h"

namespace
{
    constexpr int32 CurrentSaveVersion = 3;
}

void USBSaveSubsystem::EnsureSaveObject()
{
    if (!CurrentSave)
    {
        CurrentSave = Cast<USBSaveGame>(
            UGameplayStatics::CreateSaveGameObject(USBSaveGame::StaticClass()));
    }
}

bool USBSaveSubsystem::SaveProgress(const FString& SlotName, int32 UserIndex)
{
    if (SlotName.IsEmpty())
    {
        return false;
    }

    EnsureSaveObject();
    if (!CurrentSave)
    {
        return false;
    }

    CurrentSave->SaveVersion = CurrentSaveVersion;
    if (CurrentSave->CurrentChapterId.IsNone())
    {
        CurrentSave->CurrentChapterId = TEXT("SAHARA");
    }

    CurrentSave->LastSavedAt = FDateTime::UtcNow();
    return UGameplayStatics::SaveGameToSlot(CurrentSave, SlotName, UserIndex);
}

bool USBSaveSubsystem::LoadProgress(const FString& SlotName, int32 UserIndex)
{
    if (SlotName.IsEmpty() || !UGameplayStatics::DoesSaveGameExist(SlotName, UserIndex))
    {
        return false;
    }

    USBSaveGame* LoadedSave = Cast<USBSaveGame>(
        UGameplayStatics::LoadGameFromSlot(SlotName, UserIndex));

    if (!LoadedSave || LoadedSave->SaveVersion < 2 || LoadedSave->SaveVersion > CurrentSaveVersion)
    {
        // Never overwrite a save created by a newer, incompatible build.
        return false;
    }

    // Version 2 used the retired chapter label THE_LEAK. Preserve all other
    // stored state and migrate only this chapter identifier to canonical SAHARA.
    if (LoadedSave->SaveVersion <= 2 &&
        LoadedSave->CurrentChapterId == TEXT("THE_LEAK"))
    {
        LoadedSave->CurrentChapterId = TEXT("SAHARA");
    }

    if (LoadedSave->CurrentChapterId.IsNone())
    {
        LoadedSave->CurrentChapterId = TEXT("SAHARA");
    }

    LoadedSave->SaveVersion = CurrentSaveVersion;
    CurrentSave = LoadedSave;
    OnProgressLoaded.Broadcast();
    return true;
}

void USBSaveSubsystem::SetStoryFlag(FName FlagId, int32 Value)
{
    if (FlagId.IsNone())
    {
        return;
    }

    EnsureSaveObject();
    if (CurrentSave)
    {
        CurrentSave->StoryFlags.FindOrAdd(FlagId) = Value;
    }
}

int32 USBSaveSubsystem::GetStoryFlag(FName FlagId, int32 DefaultValue) const
{
    if (!CurrentSave || FlagId.IsNone())
    {
        return DefaultValue;
    }

    if (const int32* StoredValue = CurrentSave->StoryFlags.Find(FlagId))
    {
        return *StoredValue;
    }

    return DefaultValue;
}

void USBSaveSubsystem::AdjustCharacterRelationship(FName CharacterId, int32 Delta)
{
    if (CharacterId.IsNone() || Delta == 0)
    {
        return;
    }

    EnsureSaveObject();
    if (CurrentSave)
    {
        int32& Relationship = CurrentSave->CharacterRelationships.FindOrAdd(CharacterId);
        Relationship = FMath::Clamp(Relationship + Delta, -100, 100);
    }
}

int32 USBSaveSubsystem::GetCharacterRelationship(FName CharacterId) const
{
    if (!CurrentSave || CharacterId.IsNone())
    {
        return 0;
    }

    if (const int32* Relationship = CurrentSave->CharacterRelationships.Find(CharacterId))
    {
        return *Relationship;
    }

    return 0;
}

void USBSaveSubsystem::SetStoryLocation(FName ChapterId, FName MissionId)
{
    EnsureSaveObject();
    if (!CurrentSave)
    {
        return;
    }

    if (!ChapterId.IsNone())
    {
        CurrentSave->CurrentChapterId = ChapterId;
    }

    CurrentSave->CurrentMissionId = MissionId;
}

void USBSaveSubsystem::RecordMission(const FSBMissionRecord& MissionRecord)
{
    if (MissionRecord.MissionId.IsNone())
    {
        return;
    }

    EnsureSaveObject();
    if (!CurrentSave)
    {
        return;
    }

    const int32 ExistingIndex = CurrentSave->MissionHistory.IndexOfByPredicate(
        [&MissionRecord](const FSBMissionRecord& Existing)
        {
            return Existing.MissionId == MissionRecord.MissionId;
        });

    if (ExistingIndex != INDEX_NONE)
    {
        CurrentSave->MissionHistory[ExistingIndex] = MissionRecord;
    }
    else
    {
        CurrentSave->MissionHistory.Add(MissionRecord);
    }
}

bool USBSaveSubsystem::CommitMissionRecord(const FSBMissionRecord& MissionRecord)
{
    if (MissionRecord.MissionId.IsNone() ||
        (MissionRecord.Status != ESBMissionStatus::Active &&
         MissionRecord.Status != ESBMissionStatus::Completed &&
         MissionRecord.Status != ESBMissionStatus::Failed))
    {
        return false;
    }

    EnsureSaveObject();
    if (!CurrentSave)
    {
        return false;
    }

    const int32 ExistingIndex = CurrentSave->MissionHistory.IndexOfByPredicate(
        [&MissionRecord](const FSBMissionRecord& Existing)
        {
            return Existing.MissionId == MissionRecord.MissionId;
        });

    if (ExistingIndex != INDEX_NONE)
    {
        CurrentSave->MissionHistory[ExistingIndex] = MissionRecord;
    }
    else
    {
        CurrentSave->MissionHistory.Add(MissionRecord);
    }

    CurrentSave->CurrentMissionId = MissionRecord.MissionId;
    return true;
}

bool USBSaveSubsystem::CommitDialogueChoice(
    FName StoryFlagId,
    int32 StoryFlagValue,
    FName CharacterId,
    int32 RelationshipDelta)
{
    if (StoryFlagId.IsNone() &&
        (CharacterId.IsNone() || RelationshipDelta == 0))
    {
        return false;
    }

    if (RelationshipDelta != 0 && CharacterId.IsNone())
    {
        return false;
    }

    EnsureSaveObject();
    if (!CurrentSave)
    {
        return false;
    }

    // Validate all inputs before applying either consequence, so a dialogue
    // choice is committed as one in-memory operation rather than half-applied.
    if (!StoryFlagId.IsNone())
    {
        CurrentSave->StoryFlags.FindOrAdd(StoryFlagId) = StoryFlagValue;
    }

    if (!CharacterId.IsNone() && RelationshipDelta != 0)
    {
        int32& Relationship = CurrentSave->CharacterRelationships.FindOrAdd(CharacterId);
        Relationship = FMath::Clamp(Relationship + RelationshipDelta, -100, 100);
    }

    return true;
}

bool USBSaveSubsystem::GetMissionRecord(FName MissionId, FSBMissionRecord& OutRecord) const
{
    if (!CurrentSave || MissionId.IsNone())
    {
        return false;
    }

    const FSBMissionRecord* Record = CurrentSave->MissionHistory.FindByPredicate(
        [MissionId](const FSBMissionRecord& Existing)
        {
            return Existing.MissionId == MissionId;
        });

    if (!Record)
    {
        return false;
    }

    OutRecord = *Record;
    return true;
}
