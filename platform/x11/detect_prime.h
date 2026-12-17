/**
 * @file detect_prime.h
 * @brief Header for detecting the preferred GPU for X11 using OpenGL.
 *
 * This file declares the function for detecting the preferred GPU
 * by creating an OpenGL context and querying the vendor and renderer strings.
 */
#ifdef X11_ENABLED
#if defined(OPENGL_ENABLED)

int detect_prime();

#endif
#endif
