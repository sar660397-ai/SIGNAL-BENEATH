// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "InteractionComponent.h"
#include "Engine/World.h"

UInteractionComponent::UInteractionComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	PrimaryComponentTick.bStartWithTickEnabled = true;
}

void UInteractionComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	AActor* Owner = GetOwner();
	UWorld* World = GetWorld();
	if (!Owner || !World) return;

	const FVector Start = Owner->GetActorLocation();
	const FVector End = Start + Owner->GetActorForwardVector() * Range;

	FHitResult Hit;
	FCollisionQueryParams Params;
	Params.AddIgnoredActor(Owner);

	AActor* NewFocus = nullptr;
	if (World->LineTraceSingleByChannel(Hit, Start, End, ECC_Visibility, Params))
	{
		AActor* HitActor = Hit.GetActor();
		if (HitActor && HitActor->ActorHasTag(InteractableTag))
		{
			NewFocus = HitActor;
		}
	}

	if (NewFocus != FocusedActor)
	{
		FocusedActor = NewFocus;
		OnFocusedActorChanged.Broadcast(FocusedActor);
	}
}

bool UInteractionComponent::TryInteract(AActor* InstigatorActor)
{
	if (!FocusedActor) return false;
	OnInteracted.Broadcast(FocusedActor);
	return true;
}