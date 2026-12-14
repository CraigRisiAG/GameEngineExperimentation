# Configuration for the WebSocket module
# This module provides configuration for the WebSocket module, including build checks, environment configuration, and documentation paths.
def can_build(env, platform):
    return True

def configure(env):
    pass

def get_doc_classes():
    return [
        "WebSocketClient",
        "WebSocketMultiplayerPeer",
        "WebSocketPeer",
        "WebSocketServer"
    ]

def get_doc_path():
    return "doc_classes"
