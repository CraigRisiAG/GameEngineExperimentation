// This file registers and unregisters the Theora video stream type within the
// engine. It provides the functions `register_theora_types` and
// `unregister_theora_types` to add and remove the ResourceFormatLoaderTheora
// instance from the engine's resource format loaders.
#include "register_types.h"

#include "video_stream_theora.h"

static Ref<ResourceFormatLoaderTheora> resource_loader_theora;

void register_theora_types() {

  resource_loader_theora.instance();
  ResourceLoader::add_resource_format_loader(resource_loader_theora, true);

  ClassDB::register_class<VideoStreamTheora>();
}

void unregister_theora_types() {

  ResourceLoader::remove_resource_format_loader(resource_loader_theora);
  resource_loader_theora.unref();
}
