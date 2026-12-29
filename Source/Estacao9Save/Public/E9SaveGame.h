// ESTACAO 9 - Save local versionado (single-player/offline e preferências).
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "E9SaveGame.generated.h"

UCLASS()
class ESTACAO9SAVE_API U9SaveGame : public USaveGame
{
	GENERATED_BODY()

public:
	U9SaveGame();
};
