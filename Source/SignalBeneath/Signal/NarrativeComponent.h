// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NarrativeComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubtitleShow, FText, Text, float, Duration);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnObjectiveSet, FText, Text);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnNarrativeClear);

UCLASS(ClassGroup=(SignalBeneath), meta=(BlueprintSpawnableComponent))
class SIGNALBENEATH_API UNarrativeComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UNarrativeComponent();

	UPROPERTY(BlueprintAssignable, Category = "Narrative")
	FOnSubtitleShow OnSubtitleShow;

	UPROPERTY(BlueprintAssignable, Category = "Narrative")
	FOnObjectiveSet OnObjectiveSet;

	UPROPERTY(BlueprintAssignable, Category = "Narrative")
	FOnNarrativeClear OnNarrativeClear;

	UFUNCTION(BlueprintCallable, Category = "Narrative")
	void ShowSubtitle(const FText& Text, float Duration = 4.f);

	UFUNCTION(BlueprintCallable, Category = "Narrative")
	void SetObjective(const FText& Text);

	UFUNCTION(BlueprintCallable, Category = "Narrative")
	void ClearAll();

	UFUNCTION(BlueprintPure, Category = "Narrative")
	FText GetCurrentSubtitle() const { return CurrentSubtitle; }

	UFUNCTION(BlueprintPure, Category = "Narrative")
	FText GetCurrentObjective() const { return CurrentObjective; }

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Narrative")
	FText CurrentSubtitle;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Narrative")
	FText CurrentObjective;
};
