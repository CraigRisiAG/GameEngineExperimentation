# This module provides configuration functions for the TinyEXR module within the build system.
# The `can_build` function determines if the module can be built for the given environment
# and platform, while the `configure` function sets up any necessary environment variables
# or build settings.
def can_build(env, platform):
    return env['tools']

def configure(env):
    pass
