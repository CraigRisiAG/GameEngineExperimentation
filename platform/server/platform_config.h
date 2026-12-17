/**
 * @file platform_config.h
 * @brief Server platform configuration.
 *
 * This file contains platform-specific configuration macros and includes
 * necessary headers for the server platform.
 */
#if defined(__linux__) || defined(__APPLE__)
#include <alloca.h>
#endif
#if defined(__FreeBSD__) || defined(__OpenBSD__)
#include <stdlib.h>
#define PTHREAD_BSD_SET_NAME
#endif
#ifdef __APPLE__
#define PTHREAD_RENAME_SELF
#endif
