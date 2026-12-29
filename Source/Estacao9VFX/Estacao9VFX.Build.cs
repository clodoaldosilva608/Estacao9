// ESTACAO 9 - Niagara e feedback visual.
using UnrealBuildTool;

public class Estacao9VFX : ModuleRules
{
	public Estacao9VFX(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Niagara"
		});
	}
}
