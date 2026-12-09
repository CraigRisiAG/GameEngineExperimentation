// This header file declares functions for image compression and decompression
// using the Squish library. It provides an interface for compressing images
// into Squish-supported formats and decompressing them back into standard image
// formats.
#ifndef IMAGE_COMPRESS_SQUISH_H
#define IMAGE_COMPRESS_SQUISH_H

#include "core/image.h"

void image_compress_squish(Image *p_image, float p_lossy_quality,
                           Image::UsedChannels p_channels);
void image_decompress_squish(Image *p_image);

#endif // IMAGE_COMPRESS_SQUISH_H
