#include "Save/SBSaveSubsystem.h"

#include "Save/SBSaveGame.h"
#include "Kismet/GameplayStatics.h"

namespace
{
    constexpr int32 CurrentSaveVersion = 3;

    bool IsCanonicalChapter(FName ChapterId)
    {
        return ChapterId == TEXT("SAHARA") ||
            ChapterId == TEXT("THE_GREEN_ENGINE") ||
            ChapterId == TEXT("STREET_DIPLOMACY") ||
            ChapterId == TEXT("THE_ACCORD");
    }

    bool IsValidMissionRecord(const FSBMissionRecord& Mission)
    {
        if (Mission.MissionId.IsNone() || Mission.Objectives.IsEmpty())
        {
            return false;
        }

        switch (Mission.Status)
        {
            case ESBMissionStatus::NotStarted:
            case ESBMissionStatus::Active:
            case ESBMissionStatus::Completed:
            case ESBMissionStatus::Failed:
                break;
            default:
                return false;
        }

        TSet<FName> ObjectiveIds;
        for (const FSBAObjective& Objective : Mission.Objectives)
        {
            if (Objective.ObjectiveId.IsNone() || ObjectiveIds.Contains(Objective.ObjectiveId))
            {
                return false;
            }
            ObjectiveIds.Add(Objective.ObjectiveId);
        }

        return true;
    }

    bool NormalizeAndValidateSave(USBSaveGame* Candidate)
    {
        if (!Candidate ||
            Candidate->SaveVersion < 2 ||
            Candidate->SaveVersion > CurrentSaveVersion)
        {
            return false;
        }

        if (Candidate->SaveVersion == 2 &&
            Candidate->CurrentChapterId == TEXT("THE_LEAK"))
        {
            Candidate->CurrentChapterId = TEXT("SAHARA");
        }

        if (Candidate->CurrentChapterId.IsNone())
        {
            Candidate->CurrentChapterId = TEXT("SAHARA");
        }

        if (!IsCanonicalChapter(Candidate->CurrentChapterId))
        {
            return false;
        }

        TSet<FName> MissionIds;
        for (const FSBMissionRecord& Mission : Candidate->MissionHistory)
        {
            if (!IsValidMissionRecord(Mission) || MissionIds.Contains(Mission.MissionId))
            {
                return false;
            }

            MissionIds.Add(Mission.MissionId);
        }

        // A stale current-mission pointer must not be interpreted as an active
        // mission if its record is absent from the validated history.
        if (!Candidate->CurrentMissionId.IsNone() &&
            !MissionIds.Contains(Candidate->CurrentMissionId))
        {
            Candidate->CurrentMissionId = NAME_None;
        }

        Candidate->SaveVersion = CurrentSaveVersion;
        return true;
    }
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
    if (!NormalizeAndValidateSave(CurrentSave))
    {
        return false;
    }

    const FString BackupSlotName = SlotName + TEXT("_Backup");
    const bool bPrimaryExists = UGameplayStatics::DoesSaveGameExist(SlotName, UserIndex);
    const bool bBackupExists = UGameplayStatics::DoesSaveGameExist(BackupSlotName, UserIndex);

    if (bPrimaryExists)
    {
        USBSaveGame* PreviousSave = Cast<USBSaveGame>(
            UGameplayStatics::LoadGameFromSlot(SlotName, UserIndex));

        if (NormalizeAndValidateSave(PreviousSave))
        {
            // Preserve the last known-good primary before replacing it.
            if (!UGameplayStatics::SaveGameToSlot(PreviousSave, BackupSlotName, UserIndex))
            {
                return false;
            }
        }
        else
        {
            // Only replace an invalid primary when this session explicitly
            // recovered from a validated backup. Otherwise preserve all files.
            USBSaveGame* ExistingBackup = bLoadedFromBackup
                ? Cast<USBSaveGame>(UGameplayStatics::LoadGameFromSlot(BackupSlotName, UserIndex))
                : nullptr;

            if (!NormalizeAndValidateSave(ExistingBackup))
            {
                return false;
            }
        }
    }
    else if (bBackupExists && !bLoadedFromBackup)
    {
        // A backup without a primary is the only recovery copy. Do not replace
        // it with an unrelated in-memory state.
        return false;
    }

    CurrentSave->LastSavedAt = FDateTime::UtcNow();
    const bool bSaved = UGameplayStatics::SaveGameToSlot(CurrentSave, SlotName, UserIndex);
    if (bSaved)
    {
        bLoadedFromBackup = false;
    }
    return bSaved;
}

bool USBSaveSubsystem::LoadProgress(const FString& SlotName, int32 UserIndex)
{
    if (SlotName.IsEmpty())
    {
        return false;
    }

    const FString BackupSlotName = SlotName + TEXT("_Backup");
    USBSaveGame* LoadedSave = nullptr;
    bool bUsedBackup = false;

    if (UGameplayStatics::DoesSaveGameExist(SlotName, UserIndex))
    {
        USBSaveGame* PrimarySave = Cast<USBSaveGame>(
            UGameplayStatics::LoadGameFromSlot(SlotName, UserIndex));

        // A future-version primary is not a corruption fallback case. Refuse
        // to load an older backup and risk silently downgrading newer progress.
        if (PrimarySave && PrimarySave->SaveVersion > CurrentSaveVersion)
        {
            return false;
        }

        if (NormalizeAndValidateSave(PrimarySave))
        {
            LoadedSave = PrimarySave;
        }
    }

    if (!LoadedSave && UGameplayStatics::DoesSaveGameExist(BackupSlotName, UserIndex))
    {
        USBSaveGame* BackupSave = Cast<USBSaveGame>(
            UGameplayStatics::LoadGameFromSlot(BackupSlotName, UserIndex));

        if (BackupSave && BackupSave->SaveVersion > CurrentSaveVersion)
        {
            return false;
        }

        if (NormalizeAndValidateSave(BackupSave))
        {
            LoadedSave = BackupSave;
            bUsedBackup = true;
        }
    }

    if (!LoadedSave)
    {
        return false;
    }

    CurrentSave = LoadedSave;
    bLoadedFromBackup = bUsedBackup;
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


bool USBSaveSubsystem::CommitMissionRecord(const FSBMissionRecord& MissionRecord)
{
    if (!IsValidMissionRecord(MissionRecord) ||
        MissionRecord.Status == ESBMissionStatus::NotStarted)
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
