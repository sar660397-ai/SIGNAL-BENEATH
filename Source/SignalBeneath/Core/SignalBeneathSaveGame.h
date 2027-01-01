// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "SignalBeneathSaveGame.generated.h"

UCLASS()
class SIGNALBENEATH_API USignalBeneathSaveGame : public USaveGame
{
	GENERATED_BODY()

public:
	UPROPERTY(VisibleAnywhere)
	int32 CurrentBeat = 0;

	UPROPERTY(VisibleAnywhere)
	bool bDecoded = false;

	UPROPERTY(VisibleAnywhere)
	FVector PlayerLocation = FVector::ZeroVector;

	UPROPERTY(VisibleAnywhere)
	float PlayerYaw = 0.f;

	UPROPERTY(VisibleAnywhere)
	FString SaveSlotName = TEXT("Slot0");

	UPROPERTY(VisibleAnywhere)
	uint32 UserIndex = 0;
};