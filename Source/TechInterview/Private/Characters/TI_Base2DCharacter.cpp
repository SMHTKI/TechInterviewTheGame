// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/TI_Base2DCharacter.h"
#include "PaperFlipbookComponent.h"
#include "GameFramework/CharacterMovementComponent.h"

ATI_Base2DCharacter::ATI_Base2DCharacter(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	GetSprite()->SetCastShadow(true);
	GetSprite()->SetAbsolute(false, true, false);


	// Enable "Orient Rotation to Movement" and turn off settings that fight it
	UCharacterMovementComponent* comp = GetCharacterMovement();
	if (comp != nullptr)
	{
		comp->bOrientRotationToMovement = true;
		comp->RotationRate = FRotator(0.f, 0.f, -1.f);
		bUseControllerRotationYaw = false;
	}
	
	

}
