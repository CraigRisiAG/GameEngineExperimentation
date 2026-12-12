# This file provides the build configuration for the WebM module in the engine.
# It defines functions to check if the module can be built for a given platform
# and to configure the build environment accordingly.
def can_build(env, platform):
    return platform not in ['iphone']

def configure(env):
    pass

def get_doc_classes():
    return [
        "VideoStreamWebm",
    ]

def get_doc_path():
    return "doc_classes"
