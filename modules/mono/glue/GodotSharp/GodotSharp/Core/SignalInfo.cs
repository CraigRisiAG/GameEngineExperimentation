// This file contains the SignalInfo struct for Godot, representing information about a signal.
// It includes the signal's owner and name.
namespace Godot
{
    public struct SignalInfo
    {
        private readonly Object _owner;
        private readonly StringName _signalName;

        public Object Owner => _owner;
        public StringName Name => _signalName;

        public SignalInfo(Object owner, StringName name)
        {
            _owner = owner;
            _signalName = name;
        }
    }
}
