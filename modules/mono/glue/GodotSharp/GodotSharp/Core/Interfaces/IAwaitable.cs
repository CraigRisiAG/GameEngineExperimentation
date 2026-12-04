// This file contains interfaces for awaitable objects in Godot, providing a standardized way to work with asynchronous operations.
// IAwaitable represents an awaitable operation without a result, while IAwaitable<TResult> represents an awaitable operation with a result.    
namespace Godot
{
    public interface IAwaitable
    {
        IAwaiter GetAwaiter();
    }

    public interface IAwaitable<out TResult>
    {
        IAwaiter<TResult> GetAwaiter();
    }
}
