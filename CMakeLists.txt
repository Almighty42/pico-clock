cmake_minimum_required(VERSION 3.13)

# Automatically download pico-sdk from GitHub if PICO_SDK_PATH is not set locally
if(NOT DEFINED ENV{PICO_SDK_PATH} AND NOT DEFINED PICO_SDK_PATH)
    set(PICO_SDK_FETCH_FROM_GIT ON)
endif()

include(pico_sdk_import.cmake)

project(pico_clock C CXX ASM)
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

pico_sdk_init()

add_executable(pico_clock
    src/main.c
)

target_include_directories(pico_clock PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}/src
)

target_link_libraries(pico_clock
    pico_stdlib
)

pico_enable_stdio_usb(pico_clock 1)
pico_enable_stdio_uart(pico_clock 0)

pico_add_extra_outputs(pico_clock)
