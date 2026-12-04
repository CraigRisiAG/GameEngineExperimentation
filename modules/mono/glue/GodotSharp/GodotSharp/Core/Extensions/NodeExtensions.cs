// This file contains extension methods for the Node class in Godot, providing generic versions of common node retrieval methods.
// These methods allow for type-safe retrieval of nodes, children, owners, and parents, reducing the need for manual casting.
namespace Godot
{
    public partial class Node
    {
        public T GetNode<T>(NodePath path) where T : class
        {
            return (T)(object)GetNode(path);
        }

        public T GetNodeOrNull<T>(NodePath path) where T : class
        {
            return GetNodeOrNull(path) as T;
        }

        public T GetChild<T>(int idx) where T : class
        {
            return (T)(object)GetChild(idx);
        }

        public T GetChildOrNull<T>(int idx) where T : class
        {
            return GetChild(idx) as T;
        }

        public T GetOwner<T>() where T : class
        {
            return (T)(object)Owner;
        }

        public T GetOwnerOrNull<T>() where T : class
        {
            return Owner as T;
        }

        public T GetParent<T>() where T : class
        {
            return (T)(object)GetParent();
        }

        public T GetParentOrNull<T>() where T : class
        {
            return GetParent() as T;
        }
    }
}
