// This file contains the ISerializationListener interface for Godot, providing hooks for serialization events.
// OnBeforeSerialize is called before an object is serialized, and OnAfterDeserialize is called after an object is deserialized.    
namespace Godot
{
    public interface ISerializationListener
    {
        void OnBeforeSerialize();
        void OnAfterDeserialize();
    }
}
