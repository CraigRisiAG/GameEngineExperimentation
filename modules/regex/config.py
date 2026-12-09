# This module provides configuration functions for the RegEx library within the build system. The `can_build` function determines if the module can be built for the given 
# environment and platform, while the `configure` function sets up any necessary environment variables or build settings.
def can_build(env, platform):
    return True

def configure(env):
    pass

def get_doc_classes():
    return [
        "RegEx",
        "RegExMatch",
    ]

def get_doc_path():
    return "doc_classes"
