1: conan install . -pr:b=release_x64_v145 -pr:h=release_x64_v145
2: cmake --preset conan-default
3: cmake -G "Visual Studio 18 2026" -A x64 -B build
