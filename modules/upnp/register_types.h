// This header file declares the interface for registering and unregistering the
// UPnP module types within the engine. It provides the `register_upnp_types`
// and `unregister_upnp_types` functions to integrate the UPNP and UPNPDevice
// classes into the engine's class database.
#ifndef UPNP_REGISTER_TYPES_H
#define UPNP_REGISTER_TYPES_H

void register_upnp_types();
void unregister_upnp_types();

#endif // UPNP_REGISTER_TYPES_H
