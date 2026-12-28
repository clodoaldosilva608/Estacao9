// ESTACAO 9 - Facções, reputação e estado dos acampamentos.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "E9FactionSubsystem.generated.h"

UCLASS()
class ESTACAO9FACTION_API U9FactionSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	U9FactionSubsystem();
};
