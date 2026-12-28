// ESTACAO 9 - Personagem, câmera isométrica, Enhanced Input e atributos GAS de sobrevivência.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9PlayerModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
