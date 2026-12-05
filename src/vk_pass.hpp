#pragma once
#include <string>

namespace eglantine {
struct Nx2Config {
    std::string backend = "Vulkan";
    bool fastmem = true;
    bool async_shaders = true;
    int render_scale = 2;
};
} // namespace eglantine
