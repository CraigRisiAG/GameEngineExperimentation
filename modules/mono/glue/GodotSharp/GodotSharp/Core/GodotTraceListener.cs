// This file contains the GodotTraceListener class for Godot, providing a custom trace listener that redirects trace output to the Godot console.
// It includes methods for writing messages, writing lines, and handling assertion failures.
using System;
using System.Diagnostics;

namespace Godot
{
    internal class GodotTraceListener : TraceListener
    {
        public override void Write(string message)
        {
            GD.PrintRaw(message);
        }

        public override void WriteLine(string message)
        {
            GD.Print(message);
        }

        public override void Fail(string message, string detailMessage)
        {
            GD.PrintErr("Assertion failed: ", message);
            if (detailMessage != null)
            {
                GD.PrintErr("  Details: ", detailMessage);
            }

            try
            {
                var stackTrace = new StackTrace(true).ToString();
                GD.PrintErr(stackTrace);
            }
            catch
            {
                // ignored
            }
        }
    }
}
