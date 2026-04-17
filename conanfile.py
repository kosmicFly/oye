from conan import ConanFile
from conan.tools.cmake import CMake, cmake_layout

class Recipe(ConanFile):
    settings = "os", "compiler", "build_type", "arch"
    generators = "CMakeToolchain", "CMakeDeps"
    requires = "hola/0.1.0@yo"

    #def build(self):
    #    cmake = CMake(self)
    #    cmake.configure()
    #    #cmake.build()

    def layout(self):
        cmake_layout(self)
