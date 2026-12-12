// This file registers and unregisters the types used by the WebP module in the
// engine. It includes the necessary headers and provides functions to register
// and unregister the ImageLoaderWEBP class for handling WebP images.
#include "register_types.h"

#include "image_loader_webp.h"

static ImageLoaderWEBP *image_loader_webp = NULL;

void register_webp_types() {

  image_loader_webp = memnew(ImageLoaderWEBP);
  ImageLoader::add_image_format_loader(image_loader_webp);
}

void unregister_webp_types() { memdelete(image_loader_webp); }
