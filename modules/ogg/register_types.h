// This header file declares the registration functions for the Ogg module in
// Godot. Since Ogg is a dependency for other modules like Vorbis, Theora, and
// Opus, it does not register any types itself. The `register_ogg_types` and
// `unregister_ogg_types` functions are defined as empty stubs.
#ifndef OGG_REGISTER_TYPES_H
#define OGG_REGISTER_TYPES_H

void register_ogg_types();
void unregister_ogg_types();

#endif // OGG_REGISTER_TYPES_H
