// This file registers and unregisters the TGA image loader type within the
// engine. It provides the functions `register_tga_types` and
// `unregister_tga_types` to add and remove the ImageLoaderTGA instance from the
// engine's image format loaders.
#include "register_types.h"

#include "image_loader_tga.h"

static ImageLoaderTGA *image_loader_tga = NULL;

void register_tga_types() {

  image_loader_tga = memnew(ImageLoaderTGA);
  ImageLoader::add_image_format_loader(image_loader_tga);
}

void unregister_tga_types() { memdelete(image_loader_tga); }
