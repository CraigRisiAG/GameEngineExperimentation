// This header file declares the functions for registering and unregistering the
// stb_vorbis types within the engine. It is used to set up the necessary
// bindings for audio streaming of OGG Vorbis files using the stb_vorbis
// library.
#ifndef STB_VORBIS_REGISTER_TYPES_H
#define STB_VORBIS_REGISTER_TYPES_H

void register_stb_vorbis_types();
void unregister_stb_vorbis_types();

#endif // STB_VORBIS_REGISTER_TYPES_H
