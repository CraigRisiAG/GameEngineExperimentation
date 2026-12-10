// This header file declares the interface for registering and unregistering the
// VHACD module types within the engine. It provides the `register_vhacd_types`
// and `unregister_vhacd_types` functions to integrate the convex decomposition
// functionality into the engine's mesh system.
#ifndef VHACD_REGISTER_TYPES_H
#define VHACD_REGISTER_TYPES_H

void register_vhacd_types();
void unregister_vhacd_types();

#endif // VHACD_REGISTER_TYPES_H
