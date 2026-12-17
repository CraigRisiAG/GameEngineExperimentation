// This file contains platform-specific configuration for the X11 platform in
// Godot Engine.

#ifdef __linux__
#include <alloca.h>
#endif
#if defined(__FreeBSD__) || defined(__OpenBSD__)
#include <stdlib.h>
#define PTHREAD_BSD_SET_NAME
#endif

#define GLES2_INCLUDE_H "thirdparty/glad/glad/glad.h"
