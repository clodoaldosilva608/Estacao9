// ESTACAO 9 - Clima, dia/noite, contaminação, base, veículos e eventos dinâmicos.
using UnrealBuildTool;

public class Estacao9World : ModuleRules
{
	public Estacao9World(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"Estacao9Inventory"
		});
	}
}
