// This header file declares the ImageLoaderWEBP class for loading WebP images
// in the engine. It includes the necessary headers and defines the interface
// for loading WebP images from files and memory buffers.
#ifndef IMAGE_LOADER_WEBP_H
#define IMAGE_LOADER_WEBP_H

#include "core/io/image_loader.h"

class ImageLoaderWEBP : public ImageFormatLoader {

public:
  virtual Error load_image(Ref<Image> p_image, FileAccess *f,
                           bool p_force_linear, float p_scale);
  virtual void get_recognized_extensions(List<String> *p_extensions) const;
  ImageLoaderWEBP();
};

#endif
