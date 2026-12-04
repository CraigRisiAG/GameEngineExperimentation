// This file contains attributes used for Remote Procedure Call (RPC) functionality in Godot scripts.
// It defines attributes like Remote, Master, Puppet, and their synchronized variants.
using System;

namespace Godot
{
    [AttributeUsage(AttributeTargets.Method | AttributeTargets.Field | AttributeTargets.Property)]
    public class RemoteAttribute : Attribute {}

    [AttributeUsage(AttributeTargets.Method | AttributeTargets.Field | AttributeTargets.Property)]
    public class MasterAttribute : Attribute {}

    [AttributeUsage(AttributeTargets.Method | AttributeTargets.Field | AttributeTargets.Property)]
    public class PuppetAttribute : Attribute {}

    [AttributeUsage(AttributeTargets.Method | AttributeTargets.Field | AttributeTargets.Property)]
    public class RemoteSyncAttribute : Attribute {}

    [AttributeUsage(AttributeTargets.Method | AttributeTargets.Field | AttributeTargets.Property)]
    public class MasterSyncAttribute : Attribute {}

    [AttributeUsage(AttributeTargets.Method | AttributeTargets.Field | AttributeTargets.Property)]
    public class PuppetSyncAttribute : Attribute {}
}
