# This configuration file defines the build rules for the OpenSimplex module in Godot.
# It provides functions to determine if the module can be built for a given platform,
# to configure the build environment, and to specify documentation-related information.
def can_build(env, platform):
	  return True

def configure(env):
	pass

def get_doc_classes():
    return [
        "NoiseTexture",
        "OpenSimplexNoise"
    ]

def get_doc_path():
    return "doc_classes"
