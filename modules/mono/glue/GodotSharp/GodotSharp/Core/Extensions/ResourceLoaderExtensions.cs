// This file contains extension methods for the ResourceLoader class in Godot, providing generic versions of common resource loading methods.
// The Load<T> method allows for type-safe loading of resources, reducing the need for manual casting.  
namespace Godot
{
    public static partial class ResourceLoader
    {
        public static T Load<T>(string path, string typeHint = null, bool noCache = false) where T : class
        {
            return (T)(object)Load(path, typeHint, noCache);
        }
    }
}
