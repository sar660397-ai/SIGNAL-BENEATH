// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "BeatManager.h"

UBeatManager::UBeatManager()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UBeatManager::AdvanceBeat(int32 NewBeat)
{
	if (NewBeat <= CurrentBeat) return;
	const int32 Old = CurrentBeat;
	CurrentBeat = NewBeat;
	OnBeatChanged.Broadcast(Old, CurrentBeat);
}

void UBeatManager::Reset()
{
	CurrentBeat = 0;
}
