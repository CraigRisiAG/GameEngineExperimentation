// This file defines the User32Dll utility class for the GodotTools module.
// It provides P/Invoke declarations for functions from the user32.dll library.
using System.Runtime.InteropServices;

namespace GodotTools.Utils
{
    public static class User32Dll
    {
        [DllImport("user32.dll")]
        public static extern bool AllowSetForegroundWindow(int dwProcessId);
    }
}
