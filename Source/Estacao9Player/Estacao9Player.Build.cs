// ESTACAO 9 - Personagem, câmera isométrica, Enhanced Input e atributos GAS de sobrevivência.
using UnrealBuildTool;

public class Estacao9Player : ModuleRules
{
	public Estacao9Player(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"InputCore",
			"EnhancedInput",
			"GameplayAbilities",
			"GameplayTags",
			"GameplayTasks"
		});
	}
}
