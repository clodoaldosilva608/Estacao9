// ESTACAO 9 - Sessão, servidor dedicado, extração e persistência.
using UnrealBuildTool;

public class Estacao9Multiplayer : ModuleRules
{
	public Estacao9Multiplayer(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"Estacao9Inventory",
			"Estacao9World",
			"OnlineSubsystem"
		});
	}
}
