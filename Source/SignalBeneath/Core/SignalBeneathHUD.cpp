// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "SignalBeneathHUD.h"
#include "Engine/Canvas.h"
#include "SignalBeneathCharacter.h"
#include "Signal/ScannerComponent.h"
#include "Signal/NarrativeComponent.h"

void ASignalBeneathHUD::DrawHUD()
{
	Super::DrawHUD();
	DrawCrosshair();
	DrawSignalDebug();
}

void ASignalBeneathHUD::DrawCrosshair()
{
	if (!Canvas) return;
	const float CX = Canvas->SizeX * 0.5f;
	const float CY = Canvas->SizeY * 0.5f;
	DrawRect(FLinearColor(1.f, 1.f, 1.f, 0.6f), CX - 2.f, CY - 2.f, 4.f, 4.f);
}

void ASignalBeneathHUD::DrawSignalDebug()
{
	if (!Canvas || !GetOwningPawn()) return;
	ASignalBeneathCharacter* Player = Cast<ASignalBeneathCharacter>(GetOwningPawn());
	if (!Player) return;

	if (Player->Narrative)
	{
		const FText Subtitle = Player->Narrative->GetCurrentSubtitle();
		if (!Subtitle.IsEmpty())
		{
			DrawText(Subtitle.ToString(), FLinearColor::White, 40.f, Canvas->SizeY - 80.f, nullptr, 1.2f);
		}
		const FText Objective = Player->Narrative->GetCurrentObjective();
		if (!Objective.IsEmpty())
		{
			DrawText(Objective.ToString(), FLinearColor(0.31f, 0.89f, 0.82f, 1.f), 40.f, 40.f, nullptr, 1.2f);
		}
	}

	if (Player->Scanner && Player->Scanner->IsOpen())
	{
		const FString Info = FString::Printf(
			TEXT("FREQ: %.0f Hz  FILTER: %.2f  STRENGTH: %.0f%%  [Q] close  [Space] decode"),
			Player->Scanner->GetFrequency(),
			Player->Scanner->GetNoiseFilter(),
			Player->Scanner->GetSignalStrength() * 100.f);
		DrawText(Info, FLinearColor(0.31f, 0.89f, 0.82f, 1.f), 40.f, 100.f, nullptr, 1.2f);
	}
}
