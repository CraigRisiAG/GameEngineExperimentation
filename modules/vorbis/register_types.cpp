// This file registers and unregisters the types used by the Vorbis module in
// the engine. Since Vorbis is a dependency for other modules (like Theora), it
// does not define any types itself, but provides the necessary registration
// functions for consistency.
#include "register_types.h"

// Dummy module as libvorbis is needed by other modules (theora ...)

void register_vorbis_types() {}

void unregister_vorbis_types() {}
