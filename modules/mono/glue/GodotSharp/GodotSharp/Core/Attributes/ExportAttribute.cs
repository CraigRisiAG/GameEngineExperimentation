// This attribute is used to mark fields or properties in Godot scripts for export, allowing them to be edited in the Godot editor.
// It supports optional property hints and hint strings to provide additional metadata for the editor.
using System;

namespace Godot
{
    [AttributeUsage(AttributeTargets.Field | AttributeTargets.Property)]
    public class ExportAttribute : Attribute
    {
        private PropertyHint hint;
        private string hintString;

        public ExportAttribute(PropertyHint hint = PropertyHint.None, string hintString = "")
        {
            this.hint = hint;
            this.hintString = hintString;
        }
    }
}
