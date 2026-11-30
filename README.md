# cpp-lab

Modern C++ (C++20) exercises and small libraries, written while learning C++ for robotics.
This repo is the C++ foundation of a 20-week robotics roadmap (ROS 2, localization, planning, control).

## What's inside

| Path | What |
|---|---|
| `src/hello.cpp` | First program: build pipeline check (preprocess → compile → link) |

More exercises (classes, STL, templates, RAII/smart pointers, GoogleTest, sanitizers) will be added week by week.

## Build

Requirements: CMake ≥ 3.20, Ninja, a C++20 compiler (tested with Apple clang 21 on macOS).

```bash
cmake -S . -B build -G Ninja -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build
./build/hello
```

If anything goes wrong, `rm -rf build` and configure again (out-of-source build).
