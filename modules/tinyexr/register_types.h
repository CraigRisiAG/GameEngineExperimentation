// This header file declares the registration and unregistration functions for
// the TinyEXR module. It provides the `register_tinyexr_types` and
// `unregister_tinyexr_types` functions to integrate the TinyEXR image loader
// and EXR saving functionality into the engine's image handling system.
#ifndef TINYEXR_REGISTER_TYPES_H
#define TINYEXR_REGISTER_TYPES_H

void register_tinyexr_types();
void unregister_tinyexr_types();

#endif // TINYEXR_REGISTER_TYPES_H
