// This attribute is used to mark classes in Godot scripts as tool scripts, allowing them to run in the editor.
// Tool scripts are executed in the editor, enabling custom editor functionality and behavior.  
using System;

namespace Godot
{
    [AttributeUsage(AttributeTargets.Class)]
    public class ToolAttribute : Attribute {}
}
