# This module provides configuration functions for the UPnP module within the build system.
# The `can_build` function determines if the module can be built for the given environment
# and platform, while the `configure` function sets up any necessary environment variables
# or build settings. It also provides documentation-related functions for the module.
def can_build(env, platform):
    return True

def configure(env):
    pass

def get_doc_classes():
    return [
        "UPNP",
        "UPNPDevice"
    ]

def get_doc_path():
    return "doc_classes"
