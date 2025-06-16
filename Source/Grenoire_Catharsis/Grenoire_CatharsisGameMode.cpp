// Copyright Epic Games, Inc. All Rights Reserved.

#include "Grenoire_CatharsisGameMode.h"
#include "Grenoire_CatharsisCharacter.h"
#include "UObject/ConstructorHelpers.h"

AGrenoire_CatharsisGameMode::AGrenoire_CatharsisGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
