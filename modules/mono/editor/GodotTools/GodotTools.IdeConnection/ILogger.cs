// This file defines the ILogger interface for the GodotTools.IdeConnection module.
// It provides a contract for logging messages at different severity levels.
using System;

namespace GodotTools.IdeConnection
{
    public interface ILogger
    {
        void LogDebug(string message);
        void LogInfo(string message);
        void LogWarning(string message);
        void LogError(string message);
        void LogError(string message, Exception e);
    }
}
