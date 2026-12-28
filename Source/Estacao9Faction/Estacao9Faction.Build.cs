// ESTACAO 9 - Facções, reputação, acampamentos e traders.
using UnrealBuildTool;

public class Estacao9Faction : ModuleRules
{
	public Estacao9Faction(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"Estacao9Economy"
		});
	}
}
