// ESTACAO 9 - Sessão, extração e persistência (servidor dedicado).
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "E9SessionSubsystem.generated.h"

UCLASS()
class ESTACAO9MULTIPLAYER_API U9SessionSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	U9SessionSubsystem();
};
