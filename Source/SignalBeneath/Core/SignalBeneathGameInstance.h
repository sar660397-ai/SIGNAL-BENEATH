// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "SignalBeneathGameInstance.generated.h"

class USignalBeneathSaveGame;

UCLASS()
class SIGNALBENEATH_API USignalBeneathGameInstance : public UGameInstance
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category = "Save")
	void SaveGame(USignalBeneathSaveGame* SaveData);

	UFUNCTION(BlueprintCallable, Category = "Save")
	USignalBeneathSaveGame* LoadGame();

	UFUNCTION(BlueprintCallable, Category = "Save")
	bool HasSavedGame() const;

	UFUNCTION(BlueprintCallable, Category = "Save")
	void DeleteSave();

protected:
	UPROPERTY(VisibleAnywhere, Category = "Save")
	FString SaveSlotName = TEXT("SignalBeneathSave");
};