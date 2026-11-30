// This file defines the API assembly names and types for the GodotTools.ProjectEditor module.
// It provides constants for the solution and assembly names, as well as an enumeration for the assembly types.
namespace GodotTools
{
    public static class ApiAssemblyNames
    {
        public const string SolutionName = "GodotSharp";
        public const string Core = "GodotSharp";
        public const string Editor = "GodotSharpEditor";
    }

    public enum ApiAssemblyType
    {
        Core,
        Editor
    }
}
