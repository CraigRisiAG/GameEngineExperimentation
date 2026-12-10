// This header file declares the interface for saving images in the EXR format
// using the TinyEXR library. It provides the `save_exr` function, which takes a
// file path, an image reference, and a grayscale flag, and writes the image
// data to an EXR file, handling various pixel formats and channel counts.
#ifndef IMAGE_SAVER_TINYEXR_H
#define IMAGE_SAVER_TINYEXR_H

#include "core/os/os.h"

Error save_exr(const String &p_path, const Ref<Image> &p_img, bool p_grayscale);

#endif // IMAGE_SAVER_TINYEXR_H
