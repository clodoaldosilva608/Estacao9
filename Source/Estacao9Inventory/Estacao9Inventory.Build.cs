// ESTACAO 9 - Inventário, peso/volume, contêineres, loot e crafting.
using UnrealBuildTool;

public class Estacao9Inventory : ModuleRules
{
	public Estacao9Inventory(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data"
		});
	}
}
