# eglantine-emulator

Experimental **nx2** Switch compatibility runtime helper pairing **Dynarmic** ARM64-to-x86_64 JIT diagnostics, **Qt6** input profiles, and **Vulkan** render-pass capture instrumentation.

<p align="center">
<img width="1254" height="1254" alt="images1" src="https://github.com/user-attachments/assets/e52330ee-b3fb-4032-aacc-7dae5ea7be9a" />
<img width="693" height="443" alt="images2" src="https://github.com/user-attachments/assets/48e01208-c476-4c13-b7f7-eb825d1612ca" />


## Runtime Modules & Diagnostics

- **Dynarmic JIT Validator (`src/jit_probe.cpp`)** — checks host AVX2/FMA flags and fastmem arena size before boot.
- **Vulkan Pass Logger (`src/vk_pass.hpp`)** — tracks pipeline compilation stalls and async shader queue depth.
- **Qt6 Preset (`configs/nx2_vulkan.ini`)** — stores controller deadzones, docked scaling, and VSync pacing.

<p align="center">
<img width="260" height="285" alt="images3" src="https://github.com/user-attachments/assets/3d4a3bbb-e918-41aa-80c2-e3ad9579048b" />
<img width="576" height="324" alt="images4" src="https://github.com/user-attachments/assets/c1d49e88-5f65-441f-8b86-2527d3f4994f" />


## Building the Probe (C++20)

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

<p align="center">
<img width="1080" height="600" alt="images5" src="https://github.com/user-attachments/assets/6c4cb4f2-025f-4f68-b8c1-6bfc53965502" />

<img width="256" height="256" alt="images6" src="https://github.com/user-attachments/assets/304dfd9c-8292-4575-bd08-452e97e29212" />
