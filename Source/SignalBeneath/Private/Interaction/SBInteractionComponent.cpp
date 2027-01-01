#include "Interaction/SBInteractionComponent.h"
#include "Interaction/SBInteractable.h"
#include "GameFramework/Actor.h"
#include "GameFramework/Controller.h"
#include "GameFramework/Pawn.h"
#include "Engine/World.h"

USBInteractionComponent::USBInteractionComponent()
{
    PrimaryComponentTick.bCanEverTick = true;
    PrimaryComponentTick.TickInterval = 0.10f;
}

void USBInteractionComponent::TickComponent(
    float DeltaTime,
    ELevelTick TickType,
    FActorComponentTickFunction* ThisTickFunction)
{
    Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
    ScanForInteractable();
}

void USBInteractionComponent::ScanForInteractable()
{
    AActor* CandidateActor = nullptr;
    FText CandidatePrompt = FText::GetEmpty();

    APawn* OwnerPawn = Cast<APawn>(GetOwner());
    AController* OwnerController = OwnerPawn ? OwnerPawn->GetController() : nullptr;
    UWorld* World = GetWorld();

    if (OwnerController && World)
    {
        FVector ViewLocation;
        FRotator ViewRotation;
        OwnerController->GetPlayerViewPoint(ViewLocation, ViewRotation);

        const FVector TraceEnd = ViewLocation + (ViewRotation.Vector() * InteractionDistance);
        FCollisionQueryParams QueryParams(SCENE_QUERY_STAT(SBInteractionTrace), false, OwnerPawn);
        FHitResult Hit;

        if (World->LineTraceSingleByChannel(
            Hit, ViewLocation, TraceEnd, ECC_Visibility, QueryParams))
        {
            AActor* HitActor = Hit.GetActor();
            if (IsValid(HitActor) &&
                HitActor->GetClass()->ImplementsInterface(USBInteractable::StaticClass()))
            {
                CandidateActor = HitActor;
                CandidatePrompt = ISBInteractable::Execute_GetInteractionPrompt(HitActor);
            }
        }
    }

    const bool bFocusChanged =
        FocusedActor != CandidateActor ||
        !FocusedPrompt.EqualTo(CandidatePrompt);

    FocusedActor = CandidateActor;
    FocusedPrompt = CandidatePrompt;

    if (bFocusChanged)
    {
        OnFocusChanged.Broadcast(FocusedActor, FocusedPrompt);
    }
}

void USBInteractionComponent::Interact()
{
    // Refresh the trace at the moment of input so a stale focus cannot trigger
    // an actor that is no longer in range or visible.
    ScanForInteractable();

    if (IsValid(FocusedActor) &&
        FocusedActor->GetClass()->ImplementsInterface(USBInteractable::StaticClass()))
    {
        ISBInteractable::Execute_Interact(FocusedActor, GetOwner());
    }
}
