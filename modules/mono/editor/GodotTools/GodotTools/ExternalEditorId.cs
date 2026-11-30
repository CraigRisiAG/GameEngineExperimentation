// This file defines the ExternalEditorId enum for the GodotTools module.
// It provides identifiers for different external editors that can be used with the module.
namespace GodotTools
{
    public enum ExternalEditorId
    {
        None,
        VisualStudio, // TODO (Windows-only)
        VisualStudioForMac, // Mac-only
        MonoDevelop,
        VsCode,
        Rider
    }
}
