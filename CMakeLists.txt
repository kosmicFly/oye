cmake_minimum_required(VERSION 4.3)
project(oye CXX)

find_package(hola REQUIRED)

add_subdirectory(bye)

add_executable(oye Oye.cpp)
target_link_libraries(oye hola::hola bye)

install(TARGETS oye)
