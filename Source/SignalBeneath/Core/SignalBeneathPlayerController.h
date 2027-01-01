// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "SignalBeneathPlayerController.generated.h"

UCLASS()
class SIGNALBENEATH_API ASignalBeneathPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	ASignalBeneathPlayerController();

	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;

	UFUNCTION(BlueprintCallable, Category = "Input")
	void CaptureMouse();

	UFUNCTION(BlueprintCallable, Category = "Input")
	void ReleaseMouse();

protected:
	void OnPausePressed();
};