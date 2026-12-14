# This file provides the build configuration for the xatlas_unwrap module.
# It defines the conditions under which the module can be built and any
# environment-specific configuration required.
def can_build(env, platform):
    return (env['tools'] and platform not in ["android", "ios"])

def configure(env):
    pass
