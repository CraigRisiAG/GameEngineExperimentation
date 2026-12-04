// This file contains the Dispatcher class for Godot, providing access to the default Godot task scheduler and synchronization context.
// It includes methods and properties for retrieving the default task scheduler and its associated synchronization context.
using System.Runtime.CompilerServices;

namespace Godot
{
    public static class Dispatcher
    {
        [MethodImpl(MethodImplOptions.InternalCall)]
        private static extern GodotTaskScheduler godot_icall_DefaultGodotTaskScheduler();

        public static GodotSynchronizationContext SynchronizationContext =>
            godot_icall_DefaultGodotTaskScheduler().Context;
    }
}
