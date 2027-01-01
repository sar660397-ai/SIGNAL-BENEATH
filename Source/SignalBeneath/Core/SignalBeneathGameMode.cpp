// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "SignalBeneathGameMode.h"
#include "SignalBeneathCharacter.h"
#include "SignalBeneathPlayerController.h"
#include "SignalBeneathHUD.h"

ASignalBeneathGameMode::ASignalBeneathGameMode()
{
	DefaultPawnClass = ASignalBeneathCharacter::StaticClass();
	PlayerControllerClass = ASignalBeneathPlayerController::StaticClass();
	HUDClass = ASignalBeneathHUD::StaticClass();
}
