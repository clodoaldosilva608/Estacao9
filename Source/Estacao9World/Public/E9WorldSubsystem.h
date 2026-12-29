// ESTACAO 9 - Clima, dia/noite, contaminação e eventos dinâmicos do mundo.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "E9WorldSubsystem.generated.h"

UCLASS()
class ESTACAO9WORLD_API U9WorldSubsystem : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	U9WorldSubsystem();
};
