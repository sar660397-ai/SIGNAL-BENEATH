#include "Interaction/SBInteractionComponent.h"
#include "Interaction/SBInteractable.h"
#include "GameFramework/Actor.h"
#include "GameFramework/Controller.h"
#include "GameFramework/Pawn.h"
#include "Engine/World.h"

USBInteractionComponent::USBInteractionComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

void USBInteractionComponent::ScanForInteractable()
{
    FocusedActor = nullptr;
    FocusedPrompt = FText::GetEmpty();

    APawn* OwnerPawn = Cast<APawn>(GetOwner());
    if (!OwnerPawn || !OwnerPawn->GetController())
    {
        return;
    }

    FVector ViewLocation;
    FRotator ViewRotation;
    OwnerPawn->GetController()->GetPlayerViewPoint(ViewLocation, ViewRotation);

    const FVector TraceEnd = ViewLocation + (ViewRotation.Vector() * InteractionDistance);
    FCollisionQueryParams QueryParams(SCENE_QUERY_STAT(SBInteractionTrace), false, OwnerPawn);
    FHitResult Hit;

    if (GetWorld() && GetWorld()->LineTraceSingleByChannel(
        Hit, ViewLocation, TraceEnd, ECC_Visibility, QueryParams))
    {
        AActor* HitActor = Hit.GetActor();
        if (HitActor && HitActor->GetClass()->ImplementsInterface(USBInteractable::StaticClass()))
        {
            FocusedActor = HitActor;
            FocusedPrompt = ISBInteractable::Execute_GetInteractionPrompt(HitActor);
        }
    }
}

void USBInteractionComponent::Interact()
{
    if (IsValid(FocusedActor) &&
        FocusedActor->GetClass()->ImplementsInterface(USBInteractable::StaticClass()))
    {
        ISBInteractable::Execute_Interact(FocusedActor, GetOwner());
    }
}
