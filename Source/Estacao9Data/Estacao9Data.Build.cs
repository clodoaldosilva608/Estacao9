// ESTACAO 9 - Definições data-driven (itens, armas, receitas) em DataAssets/DataTables.
using UnrealBuildTool;

public class Estacao9Data : ModuleRules
{
	public Estacao9Data(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core"
		});
	}
}
