// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX_TemplatesGameMode.h"
#include "NavesUSFX_TemplatesPawn.h"

ANavesUSFX_TemplatesGameMode::ANavesUSFX_TemplatesGameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesUSFX_TemplatesPawn::StaticClass();
}

