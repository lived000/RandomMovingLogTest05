// Copyright Epic Games, Inc. All Rights Reserved.

#include "test05GameMode.h"
#include "test05Character.h"
#include "UObject/ConstructorHelpers.h"

Atest05GameMode::Atest05GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
