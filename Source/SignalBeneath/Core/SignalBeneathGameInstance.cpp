// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "SignalBeneathGameInstance.h"
#include "SignalBeneathSaveGame.h"
#include "Kismet/GameplayStatics.h"

void USignalBeneathGameInstance::SaveGame(USignalBeneathSaveGame* SaveData)
{
	if (!SaveData) return;
	UGameplayStatics::SaveGameToSlot(SaveData, SaveSlotName, 0);
}

USignalBeneathSaveGame* USignalBeneathGameInstance::LoadGame()
{
	if (!UGameplayStatics::DoesSaveGameExist(SaveSlotName, 0))
	{
		return nullptr;
	}
	return Cast<USignalBeneathSaveGame>(UGameplayStatics::LoadGameFromSlot(SaveSlotName, 0));
}

bool USignalBeneathGameInstance::HasSavedGame() const
{
	return UGameplayStatics::DoesSaveGameExist(SaveSlotName, 0);
}

void USignalBeneathGameInstance::DeleteSave()
{
	if (HasSavedGame())
	{
		UGameplayStatics::DeleteGameInSlot(SaveSlotName, 0);
	}
}