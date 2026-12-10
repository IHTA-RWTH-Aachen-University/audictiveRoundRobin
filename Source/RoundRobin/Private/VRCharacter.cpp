// Fill out your copyright notice in the Description page of Project Settings.
#include "VRCharacter.h"

#include "Camera/CameraComponent.h"
#include "Components/InputComponent.h"
#include "Components/CapsuleComponent.h"

// Sets default values
AVRCharacter::AVRCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    UCapsuleComponent* Capsule = GetCapsuleComponent();

    // Create camera root (floor) and attach to root (capsule)
    CameraRoot = CreateDefaultSubobject<USceneComponent>(TEXT("VRRoot"));
    CameraRoot->SetupAttachment(Capsule);

    // Create camera and attach to camera root
    Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("VRCamera"));
    Camera->SetupAttachment(CameraRoot);

    // Default: desktop test off (true = desktop test, false = real VR)
    bUseVRMode = false;

    // Let controller rotate the character by default
    bUseControllerRotationYaw = true;
    bUseControllerRotationPitch = true;
}

// Called when the game starts or when spawned
void AVRCharacter::BeginPlay()
{
	Super::BeginPlay();

    if (bUseVRMode)
    {

        // Optional: if your camera has "Lock to HMD" in details,
        // make sure it's unchecked in the Blueprint for this mode.
        // VR MODE (with headset):
        // HMD drives the camera, not mouse
        Camera->bUsePawnControlRotation = false;
        bUseControllerRotationYaw = false;
        bUseControllerRotationPitch = false;

        //CameraRoot->SetRelativeLocation(FVector(0.f, 0.f, -GetCapsuleComponent()->GetUnscaledCapsuleHalfHeight()));
        //Camera->SetRelativeLocation(FVector::ZeroVector);

        // In Blueprint, make sure the camera has "Lock to HMD" enabled for this mode.
    }
    else
    {
        // DESKTOP TEST MODE (no headset):
       // Mouse rotates the camera
        Camera->bUsePawnControlRotation = true;
        bUseControllerRotationYaw = true;
        bUseControllerRotationPitch = true;

    }
	
}

// Called every frame
void AVRCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AVRCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

    PlayerInputComponent->BindAxis("MoveForward", this, &AVRCharacter::MoveForward);
    PlayerInputComponent->BindAxis("MoveRight", this, &AVRCharacter::MoveRight);

    PlayerInputComponent->BindAxis("Turn", this, &AVRCharacter::Turn);
    PlayerInputComponent->BindAxis("LookUp", this, &AVRCharacter::LookUp);

}

void AVRCharacter::MoveForward(float Value)
{
    if (!bUseVRMode && Controller && Value != 0.0f)
    {
        AddMovementInput(GetActorForwardVector(), Value);
    }
}

void AVRCharacter::MoveRight(float Value)
{
    if (!bUseVRMode && Controller && Value != 0.0f)
    {
        AddMovementInput(GetActorRightVector(), Value);
    }
}

void AVRCharacter::Turn(float Value)
{
    // Only rotate with mouse non-VR mode
    if (!bUseVRMode && Value != 0.0f)
    {
        AddControllerYawInput(Value);
    }
}

void AVRCharacter::LookUp(float Value)
{
    if (!bUseVRMode && Value != 0.0f)
    {
        AddControllerPitchInput(Value);
    }
}