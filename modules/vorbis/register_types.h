// This header file declares the functions to register and unregister the types
// used by the Vorbis module in the engine. Since Vorbis is primarily a
// dependency for other modules (like Theora), it does not define any types
// itself, but provides these functions for consistency with the engine's module
// system.
#ifndef VORBIS_REGISTER_TYPES_H
#define VORBIS_REGISTER_TYPES_H

void register_vorbis_types();
void unregister_vorbis_types();

#endif // VORBIS_REGISTER_TYPES_H
