// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "SignalBeneathCharacter.h"
#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "TimerManager.h"
#include "Signal/ScannerComponent.h"
#include "Signal/InteractionComponent.h"
#include "Signal/BeatManager.h"
#include "Signal/NarrativeComponent.h"
#include "Signal/AudioManagerComponent.h"
#include "Signal/SignalData.h"

ASignalBeneathCharacter::ASignalBeneathCharacter()
{
	PrimaryActorTick.bCanEverTick = true;

	GetCapsuleComponent()->InitCapsuleSize(34.f, 88.f);

	FirstPersonCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FirstPersonCamera"));
	FirstPersonCamera->SetupAttachment(GetCapsuleComponent());
	FirstPersonCamera->SetRelativeLocation(FVector(0.f, 0.f, 64.f));
	FirstPersonCamera->bUsePawnControlRotation = true;

	Scanner = CreateDefaultSubobject<UScannerComponent>(TEXT("Scanner"));
	Interactor = CreateDefaultSubobject<UInteractionComponent>(TEXT("Interactor"));
	BeatManager = CreateDefaultSubobject<UBeatManager>(TEXT("BeatManager"));
	Narrative = CreateDefaultSubobject<UNarrativeComponent>(TEXT("Narrative"));
	AudioManager = CreateDefaultSubobject<UAudioManagerComponent>(TEXT("AudioManager"));

	bUseControllerRotationPitch = false;
	bUseControllerRotationYaw = true;
	bUseControllerRotationRoll = false;

	if (UCharacterMovementComponent* Move = GetCharacterMovement())
	{
		Move->bOrientRotationToMovement = false;
		Move->MaxWalkSpeed = WalkSpeed;
	}
}

void ASignalBeneathCharacter::BeginPlay()
{
	Super::BeginPlay();

	if (BeatManager)
	{
		BeatManager->OnBeatChanged.AddDynamic(this, &ASignalBeneathCharacter::HandleBeatChanged);
		BeatManager->AdvanceBeat(1);
	}
	if (Scanner)
	{
		Scanner->OnDecodeSuccess.AddDynamic(this, &ASignalBeneathCharacter::HandleDecodeSuccess);
		Scanner->OnDecodeFailure.AddDynamic(this, &ASignalBeneathCharacter::HandleDecodeFailure);

		FSignalData RelayA;
		RelayA.SignalId = TEXT("RelayA");
		RelayA.Frequency = 440.f;
		RelayA.BandWidth = 80.f;
		RelayA.NoiseFloor = 0.3f;
		RelayA.NoiseTolerance = 0.15f;
		RelayA.DecodedText = NSLOCTEXT("Signal", "RelayADecode", "...still transmitting... bearing 047...");
		RelayA.UnlocksBeat = 8;
		Scanner->KnownSignals.Add(RelayA);
	}
}

void ASignalBeneathCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (Scanner && Scanner->IsOpen())
	{
		const float Strength = Scanner->GetSignalStrength();
		const float Clarity = FMath::Clamp(1.f - FMath::Abs(Scanner->GetNoiseFilter() - 0.3f) / 0.5f, 0.f, 1.f);
		if (AudioManager)
		{
			AudioManager->UpdateSignalMix(Strength, Clarity, Scanner->GetFrequency());
		}
	}

	CheckBeatProgression();
}

void ASignalBeneathCharacter::CheckBeatProgression()
{
	if (!BeatManager) return;
	const int32 Beat = BeatManager->GetCurrentBeat();

	if (Beat == 5 && Scanner && Scanner->IsOpen())
	{
		if (FMath::Abs(Scanner->GetFrequency() - 440.f) < 40.f)
		{
			BeatManager->AdvanceBeat(6);
		}
	}
	else if (Beat == 6 && Scanner && Scanner->IsOpen())
	{
		if (Scanner->GetSignalStrength() > 0.6f)
		{
			BeatManager->AdvanceBeat(7);
		}
	}
	else if (Beat >= 8 && Beat < 10)
	{
		const FVector PlayerLoc = GetActorLocation();
		const float Dist = FVector::Dist2D(PlayerLoc, RelayBLocation);
		if (Dist < 800.f)
		{
			BeatManager->AdvanceBeat(10);
		}
	}
}

void ASignalBeneathCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	if (!PlayerInputComponent) return;

	PlayerInputComponent->BindAxis("MoveForward", this, &ASignalBeneathCharacter::MoveForward);
	PlayerInputComponent->BindAxis("MoveRight", this, &ASignalBeneathCharacter::MoveRight);
	PlayerInputComponent->BindAxis("LookYaw", this, &ASignalBeneathCharacter::Turn);
	PlayerInputComponent->BindAxis("LookPitch", this, &ASignalBeneathCharacter::LookUp);

	PlayerInputComponent->BindAction("Interact", IE_Pressed, this, &ASignalBeneathCharacter::OnInteractPressed);
	PlayerInputComponent->BindAction("ToggleScanner", IE_Pressed, this, &ASignalBeneathCharacter::OnScannerPressed);
	PlayerInputComponent->BindAction("Decode", IE_Pressed, this, &ASignalBeneathCharacter::OnDecodePressed);
	PlayerInputComponent->BindAction("Sprint", IE_Pressed, this, &ASignalBeneathCharacter::OnSprintPressed);
	PlayerInputComponent->BindAction("Sprint", IE_Released, this, &ASignalBeneathCharacter::OnSprintReleased);

	PlayerInputComponent->BindAction("FreqUp", IE_Pressed, this, &ASignalBeneathCharacter::OnFreqUp);
	PlayerInputComponent->BindAction("FreqDown", IE_Pressed, this, &ASignalBeneathCharacter::OnFreqDown);
	PlayerInputComponent->BindAction("FilterUp", IE_Pressed, this, &ASignalBeneathCharacter::OnFilterUp);
	PlayerInputComponent->BindAction("FilterDown", IE_Pressed, this, &ASignalBeneathCharacter::OnFilterDown);
}

void ASignalBeneathCharacter::MoveForward(float Value)
{
	if (FMath::Abs(Value) < KINDA_SMALL_NUMBER) return;
	const FRotator YawRotation(0.f, GetControlRotation().Yaw, 0.f);
	const FVector Direction = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);
	AddMovementInput(Direction, Value);
}

void ASignalBeneathCharacter::MoveRight(float Value)
{
	if (FMath::Abs(Value) < KINDA_SMALL_NUMBER) return;
	const FRotator YawRotation(0.f, GetControlRotation().Yaw, 0.f);
	const FVector Direction = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);
	AddMovementInput(Direction, Value);
}

void ASignalBeneathCharacter::Turn(float Value)
{
	AddControllerYawInput(Value);
}

void ASignalBeneathCharacter::LookUp(float Value)
{
	AddControllerPitchInput(Value);
}

void ASignalBeneathCharacter::OnInteractPressed()
{
	if (Scanner && Scanner->IsOpen() && Scanner->CanDecode())
	{
		Scanner->AttemptDecode();
		return;
	}
	if (Interactor)
	{
		AActor* Focus = Interactor->GetFocusedActor();
		if (Focus && BeatManager)
		{
			if (Focus->ActorHasTag(TEXT("RelayTerminal")))
			{
				if (Narrative)
				{
					Narrative->ShowSubtitle(NSLOCTEXT("Signal", "DeadTerminal", "Dead. Like everything else out here."), 4.f);
				}
				BeatManager->AdvanceBeat(3);

				FTimerHandle Beat4Timer;
				GetWorldTimerManager().SetTimer(
					Beat4Timer,
					FTimerDelegate::CreateUObject(this, &ASignalBeneathCharacter::TriggerBeat4),
					3.f, false);
			}
		}
	}
}

void ASignalBeneathCharacter::TriggerBeat4()
{
	if (BeatManager) BeatManager->AdvanceBeat(4);
}

void ASignalBeneathCharacter::OnScannerPressed()
{
	if (Scanner)
	{
		Scanner->Toggle();
		if (!Scanner->IsOpen() && AudioManager)
		{
			AudioManager->StopSignalAudio();
		}
	}
}

void ASignalBeneathCharacter::OnDecodePressed()
{
	if (Scanner && Scanner->IsOpen())
	{
		Scanner->AttemptDecode();
	}
}

void ASignalBeneathCharacter::OnSprintPressed()
{
	if (UCharacterMovementComponent* Move = GetCharacterMovement()) Move->MaxWalkSpeed = SprintSpeed;
}

void ASignalBeneathCharacter::OnSprintReleased()
{
	if (UCharacterMovementComponent* Move = GetCharacterMovement()) Move->MaxWalkSpeed = WalkSpeed;
}

void ASignalBeneathCharacter::OnFreqUp()
{
	if (Scanner && Scanner->IsOpen())
	{
		Scanner->SetFrequency(Scanner->GetFrequency() + 10.f);
	}
}

void ASignalBeneathCharacter::OnFreqDown()
{
	if (Scanner && Scanner->IsOpen())
	{
		Scanner->SetFrequency(Scanner->GetFrequency() - 10.f);
	}
}

void ASignalBeneathCharacter::OnFilterUp()
{
	if (Scanner && Scanner->IsOpen())
	{
		Scanner->SetNoiseFilter(Scanner->GetNoiseFilter() + 0.05f);
	}
}

void ASignalBeneathCharacter::OnFilterDown()
{
	if (Scanner && Scanner->IsOpen())
	{
		Scanner->SetNoiseFilter(Scanner->GetNoiseFilter() - 0.05f);
	}
}

void ASignalBeneathCharacter::HandleBeatChanged(int32 OldBeat, int32 NewBeat)
{
	ApplyBeat(NewBeat);
}

void ASignalBeneathCharacter::HandleDecodeSuccess(FSignalData Signal)
{
	if (Narrative) Narrative->ShowSubtitle(Signal.DecodedText, 5.f);
	if (AudioManager) AudioManager->PlayDecodeChime();
	if (BeatManager) BeatManager->AdvanceBeat(Signal.UnlocksBeat);
	if (Scanner) Scanner->Close();
	if (AudioManager) AudioManager->StopSignalAudio();
}

void ASignalBeneathCharacter::HandleDecodeFailure()
{
	// no-op
}

void ASignalBeneathCharacter::ApplyBeat(int32 Beat)
{
	if (!Narrative) return;
	switch (Beat)
	{
		case 1:
			Narrative->ShowSubtitle(NSLOCTEXT("Signal", "Beat1", "Bike's dead. No signal on the comm. Just sand."), 5.f);
			break;
		case 2:
			Narrative->SetObjective(NSLOCTEXT("Signal", "Beat2", "Find the relay station"));
			break;
		case 3:
			Narrative->ShowSubtitle(NSLOCTEXT("Signal", "Beat3", "Dead. Like everything else out here."), 4.f);
			break;
		case 4:
			Narrative->ShowSubtitle(NSLOCTEXT("Signal", "Beat4", "That's not static."), 3.f);
			if (Scanner) Scanner->Open();
			break;
		case 5:
			Narrative->SetObjective(NSLOCTEXT("Signal", "Beat5", "Tune the frequency [T / R]"));
			break;
		case 6:
			Narrative->SetObjective(NSLOCTEXT("Signal", "Beat6", "Filter the noise [Y / U]"));
			break;
		case 7:
			Narrative->SetObjective(NSLOCTEXT("Signal", "Beat7", "Decode the signal [Space]"));
			break;
		case 8:
			Narrative->SetObjective(NSLOCTEXT("Signal", "Beat8", "Follow bearing 047"));
			break;
		case 10:
			bIsEnded = true;
			Narrative->ClearAll();
			break;
		default:
			break;
	}
}
