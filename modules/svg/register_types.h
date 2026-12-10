// This header file declares the functions for registering and unregistering the
// SVG image loader type within the engine. It provides the `register_svg_types`
// and `unregister_svg_types` functions to manage the ImageLoaderSVG instance in
// the engine's image format loaders.
#ifndef SVG_REGISTER_TYPES_H
#define SVG_REGISTER_TYPES_H

void register_svg_types();
void unregister_svg_types();

#endif // SVG_REGISTER_TYPES_H
