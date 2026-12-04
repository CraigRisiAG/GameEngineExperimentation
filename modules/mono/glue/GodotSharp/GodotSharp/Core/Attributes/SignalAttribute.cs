// This attribute is used to mark delegates or events in Godot scripts as signals, allowing them to be recognized by the Godot engine.
// It allows the Godot engine to recognize and connect signals defined in C# scripts.
using System;

namespace Godot
{
    [AttributeUsage(AttributeTargets.Delegate | AttributeTargets.Event)]
    public class SignalAttribute : Attribute
    {
    }
}
