// ESTACAO 9 - Tipos, Gameplay Tags, log, subsistema base e constantes do projeto.
using UnrealBuildTool;

public class Estacao9Core : ModuleRules
{
	public Estacao9Core(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"GameplayTags"
		});
	}
}
