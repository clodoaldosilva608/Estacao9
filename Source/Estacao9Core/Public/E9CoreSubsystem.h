// ESTACAO 9 - subsistema base do jogo (ciclo de vida e eventos globais).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "E9CoreSubsystem.generated.h"

UCLASS()
class ESTACAO9CORE_API UE9CoreSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;
};
