// ESTACAO 9 - alvo Editor.
using UnrealBuildTool;
using System.Collections.Generic;

public class Estacao9EditorTarget : TargetRules
{
	public Estacao9EditorTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Editor;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.AddRange(new string[] { "Estacao9" });
	}
}
