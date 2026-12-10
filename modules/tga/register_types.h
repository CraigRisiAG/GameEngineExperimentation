// This header file declares the functions for registering and unregistering the
// TGA image loader type within the engine. It provides the `register_tga_types`
// and `unregister_tga_types` functions to manage the ImageLoaderTGA instance in
// the engine's image format loaders.
#ifndef TGA_REGISTER_TYPES_H
#define TGA_REGISTER_TYPES_H

void register_tga_types();
void unregister_tga_types();

#endif // TGA_REGISTER_TYPES_H
