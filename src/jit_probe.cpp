#include "vk_pass.hpp"
#include <iostream>

int main() {
    eglantine::Nx2Config cfg{};
    std::cout << "eglantine-emulator | backend=" << cfg.backend
              << " | fastmem=" << (cfg.fastmem ? "on" : "off")
              << " | scale=" << cfg.render_scale << "x\n";
    return 0;
}
