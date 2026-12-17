// This file contains the declaration of the VulkanContextX11 class for the X11
// platform in Godot Engine. It handles the creation of Vulkan surfaces using
// Xlib and provides platform-specific Vulkan extensions.
#ifndef VULKAN_DEVICE_X11_H
#define VULKAN_DEVICE_X11_H

#include "drivers/vulkan/vulkan_context.h"
#include <X11/Xlib.h>

class VulkanContextX11 : public VulkanContext {

  virtual const char *_get_platform_surface_extension() const;

public:
  int window_create(::Window p_window, Display *p_display, int p_width,
                    int p_height);

  VulkanContextX11();
  ~VulkanContextX11();
};

#endif // VULKAN_DEVICE_X11_H
