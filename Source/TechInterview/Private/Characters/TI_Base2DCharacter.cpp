// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/TI_Base2DCharacter.h"
#include "PaperFlipbookComponent.h"

ATI_Base2DCharacter::ATI_Base2DCharacter(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	GetSprite()->SetCastShadow(true);
}
