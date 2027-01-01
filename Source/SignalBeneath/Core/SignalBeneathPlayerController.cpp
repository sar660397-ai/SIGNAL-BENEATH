// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "SignalBeneathPlayerController.h"
#include "Kismet/GameplayStatics.h"

ASignalBeneathPlayerController::ASignalBeneathPlayerController()
{
	bShowMouseCursor = false;
	bEnableClickEvents = false;
	bEnableMouseOverEvents = false;
}

void ASignalBeneathPlayerController::BeginPlay()
{
	Super::BeginPlay();
	CaptureMouse();
}

void ASignalBeneathPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	if (InputComponent)
	{
		InputComponent->BindAction("Pause", IE_Pressed, this, &ASignalBeneathPlayerController::OnPausePressed);
	}
}

void ASignalBeneathPlayerController::CaptureMouse()
{
	FInputModeGameOnly InputMode;
	InputMode.SetConsumeCaptureMouseDown(true);
	SetInputMode(InputMode);
	bShowMouseCursor = false;
}

void ASignalBeneathPlayerController::ReleaseMouse()
{
	FInputModeGameAndUI InputMode;
	InputMode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
	InputMode.SetHideCursorDuringCapture(false);
	SetInputMode(InputMode);
	bShowMouseCursor = true;
}

void ASignalBeneathPlayerController::OnPausePressed()
{
	if (bShowMouseCursor)
	{
		if (UGameplayStatics::IsGamePaused(this))
		{
			UGameplayStatics::SetGamePaused(this, false);
		}
		CaptureMouse();
	}
	else
	{
		UGameplayStatics::SetGamePaused(this, true);
		ReleaseMouse();
	}
}
