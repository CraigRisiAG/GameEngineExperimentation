// This file implements the registration and unregistration of the UPnP module
// types within the engine. It provides the `register_upnp_types` and
// `unregister_upnp_types` functions to integrate the UPNP and UPNPDevice
// classes into the engine's class database.
#include "register_types.h"

#include "core/error_macros.h"

#include "upnp.h"
#include "upnp_device.h"

void register_upnp_types() {

  ClassDB::register_class<UPNP>();
  ClassDB::register_class<UPNPDevice>();
}

void unregister_upnp_types() {}
