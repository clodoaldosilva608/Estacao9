// ESTACAO 9 - MetaSounds e mixagem por estado do jogo.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "E9AudioSubsystem.generated.h"

UCLASS()
class ESTACAO9AUDIO_API U9AudioSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	U9AudioSubsystem();
};
