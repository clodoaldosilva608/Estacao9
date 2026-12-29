// ESTACAO 9 - Clima, dia/noite, contaminação, base, veículos e eventos dinâmicos.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9WorldModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
