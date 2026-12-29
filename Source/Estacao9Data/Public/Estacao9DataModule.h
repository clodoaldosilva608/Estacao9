// ESTACAO 9 - Definições data-driven (itens, armas, receitas) em DataAssets/DataTables.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9DataModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
