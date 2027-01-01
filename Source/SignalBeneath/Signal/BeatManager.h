// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "BeatManager.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBeatChanged, int32, OldBeat, int32, NewBeat);

UCLASS(ClassGroup=(SignalBeneath), meta=(BlueprintSpawnableComponent))
class SIGNALBENEATH_API UBeatManager : public UActorComponent
{
	GENERATED_BODY()

public:
	UBeatManager();

	UPROPERTY(BlueprintAssignable, Category = "Beat")
	FOnBeatChanged OnBeatChanged;

	UFUNCTION(BlueprintCallable, Category = "Beat")
	void AdvanceBeat(int32 NewBeat);

	UFUNCTION(BlueprintPure, Category = "Beat")
	int32 GetCurrentBeat() const { return CurrentBeat; }

	UFUNCTION(BlueprintCallable, Category = "Beat")
	void Reset();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Beat")
	int32 CurrentBeat = 0;
};