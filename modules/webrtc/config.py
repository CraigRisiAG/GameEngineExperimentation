# This file provides the build configuration for the WebRTC module in the engine.
# It defines functions to check if the module can be built for a given platform,
# to configure the build environment, and to specify the documentation classes
# and paths for the WebRTC module.
def can_build(env, platform):
    return True

def configure(env):
    pass

def get_doc_classes():
    return [
        "WebRTCPeerConnection",
        "WebRTCDataChannel",
        "WebRTCMultiplayer"
    ]

def get_doc_path():
    return "doc_classes"
