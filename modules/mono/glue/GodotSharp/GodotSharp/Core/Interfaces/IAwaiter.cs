// This file contains interfaces for awaiters in Godot, providing a standardized way to handle asynchronous operation completion.
// IAwaiter represents an awaiter for operations without a result, while IAwaiter<TResult> represents an awaiter for operations with a result.  
using System.Runtime.CompilerServices;

namespace Godot
{
    public interface IAwaiter : INotifyCompletion
    {
        bool IsCompleted { get; }

        void GetResult();
    }

    public interface IAwaiter<out TResult> : INotifyCompletion
    {
        bool IsCompleted { get; }

        TResult GetResult();
    }
}
