// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "NarrativeComponent.h"

UNarrativeComponent::UNarrativeComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UNarrativeComponent::ShowSubtitle(const FText& Text, float Duration)
{
	CurrentSubtitle = Text;
	OnSubtitleShow.Broadcast(Text, Duration);
}

void UNarrativeComponent::SetObjective(const FText& Text)
{
	CurrentObjective = Text;
	OnObjectiveSet.Broadcast(Text);
}

void UNarrativeComponent::ClearAll()
{
	CurrentSubtitle = FText::GetEmpty();
	CurrentObjective = FText::GetEmpty();
	OnNarrativeClear.Broadcast();
}
