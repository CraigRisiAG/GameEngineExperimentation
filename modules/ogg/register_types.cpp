// This file contains the registration functions for the Ogg module in Godot.
// Since Ogg is a dependency for other modules like Vorbis, Theora, and Opus,
// it does not register any types itself. The `register_ogg_types` and
// `unregister_ogg_types` functions are defined as empty stubs.
#include "register_types.h"

// Dummy module as libogg is needed by other modules (vorbis, theora, opus, ...)

void register_ogg_types() {}

void unregister_ogg_types() {}
