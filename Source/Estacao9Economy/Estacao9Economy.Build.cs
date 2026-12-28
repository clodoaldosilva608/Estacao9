// ESTACAO 9 - Preços dinâmicos, escassez e comércio.
using UnrealBuildTool;

public class Estacao9Economy : ModuleRules
{
	public Estacao9Economy(ReadOnlyTargetRules Target) : base(Target)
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
