// ESTACAO 9 - MetaSounds, mixagem e feedback sonoro.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9AudioModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
