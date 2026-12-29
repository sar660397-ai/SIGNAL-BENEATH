#include "Save/SBSaveSubsystem.h"
#include "Save/SBSaveGame.h"
#include "Kismet/GameplayStatics.h"

bool USBSaveSubsystem::SaveProgress(const FString& SlotName, int32 UserIndex)
{
    if (SlotName.IsEmpty()) return false;
    if (!CurrentSave)
        CurrentSave = Cast<USBSaveGame>(UGameplayStatics::CreateSaveGameObject(USBSaveGame::StaticClass()));
    if (!CurrentSave) return false;
    CurrentSave->LastSavedAt = FDateTime::UtcNow();
    return UGameplayStatics::SaveGameToSlot(CurrentSave, SlotName, UserIndex);
}

bool USBSaveSubsystem::LoadProgress(const FString& SlotName, int32 UserIndex)
{
    if (SlotName.IsEmpty() || !UGameplayStatics::DoesSaveGameExist(SlotName, UserIndex)) return false;
    CurrentSave = Cast<USBSaveGame>(UGameplayStatics::LoadGameFromSlot(SlotName, UserIndex));
    return CurrentSave != nullptr;
}
