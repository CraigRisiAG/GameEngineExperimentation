// This attribute is used to mark methods in Godot scripts, allowing them to be recognized by the Godot engine.

using System;

namespace Godot
{
    [AttributeUsage(AttributeTargets.Method)]
    internal class GodotMethodAttribute : Attribute
    {
        private string methodName;

        public string MethodName { get { return methodName; } }

        public GodotMethodAttribute(string methodName)
        {
            this.methodName = methodName;
        }
    }
}
