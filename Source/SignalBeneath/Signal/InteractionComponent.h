// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "InteractionComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFocusedActorChanged, AActor*, Actor);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInteracted, AActor*, Actor);

UCLASS(ClassGroup=(SignalBeneath), meta=(BlueprintSpawnableComponent))
class SIGNALBENEATH_API UInteractionComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UInteractionComponent();

	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	UPROPERTY(BlueprintAssignable, Category = "Interaction")
	FOnFocusedActorChanged OnFocusedActorChanged;

	UPROPERTY(BlueprintAssignable, Category = "Interaction")
	FOnInteracted OnInteracted;

	UFUNCTION(BlueprintCallable, Category = "Interaction")
	bool TryInteract(AActor* InstigatorActor);

	UFUNCTION(BlueprintPure, Category = "Interaction")
	AActor* GetFocusedActor() const { return FocusedActor; }

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
	float Range = 350.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
	FName InteractableTag = TEXT("Interactable");

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Interaction")
	TObjectPtr<AActor> FocusedActor = nullptr;
};
