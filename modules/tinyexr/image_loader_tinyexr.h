// This header file declares the ImageLoaderTinyEXR class for loading EXR images
// using the TinyEXR library. It defines the interface for the `load_image`
// method to read EXR image data from a file and convert it into Godot-friendly
// image formats. The class also provides the `get_recognized_extensions` method
// to specify the file extensions it can handle.
#ifndef IMAGE_LOADER_TINYEXR_H
#define IMAGE_LOADER_TINYEXR_H

#include "core/io/image_loader.h"

class ImageLoaderTinyEXR : public ImageFormatLoader {

public:
  virtual Error load_image(Ref<Image> p_image, FileAccess *f,
                           bool p_force_linear, float p_scale);
  virtual void get_recognized_extensions(List<String> *p_extensions) const;
  ImageLoaderTinyEXR();
};

#endif
