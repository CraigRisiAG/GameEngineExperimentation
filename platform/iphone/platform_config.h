/**
 * @file platform_config.h
 * @brief Platform-specific configuration for iPhone.
 *
 * This file defines macros and includes necessary headers for the iPhone
 * platform, such as OpenGL ES headers, threading options, and memory
 * allocation.
 */
#include <alloca.h>

#define GLES2_INCLUDE_H <ES2/gl.h>

#define PLATFORM_REFCOUNT

#define PTHREAD_RENAME_SELF
