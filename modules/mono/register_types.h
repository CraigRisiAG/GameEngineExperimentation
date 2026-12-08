// This header file declares the functions for registering and unregistering the
// Godot Mono/C# integration types. It provides the register_mono_types and
// unregister_mono_types functions, which handle the setup and teardown of the
// C# script language, the GodotSharp singleton, and the resource format loaders
// and savers for C# scripts.
void register_mono_types();
void unregister_mono_types();
