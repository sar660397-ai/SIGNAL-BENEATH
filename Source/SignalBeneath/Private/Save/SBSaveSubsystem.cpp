#include "Save/SBSaveSubsystem.h"

#include "Save/SBSaveGame.h"
#include "Kismet/GameplayStatics.h"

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

    CurrentSave->LastSavedAt = FDateTime::UtcNow();
    return UGameplayStatics::SaveGameToSlot(CurrentSave, SlotName, UserIndex);
}

bool USBSaveSubsystem::LoadProgress(const FString& SlotName, int32 UserIndex)
{
    if (SlotName.IsEmpty() || !UGameplayStatics::DoesSaveGameExist(SlotName, UserIndex))
    {
        return false;
    }

    CurrentSave = Cast<USBSaveGame>(
        UGameplayStatics::LoadGameFromSlot(SlotName, UserIndex));

    return CurrentSave != nullptr;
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