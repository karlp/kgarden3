cmake_minimum_required(VERSION 3.16)

get_filename_component(PROJECT_DIR "../.." ABSOLUTE)
set(MICROPY_PORT_DIR ${PROJECT_DIR}/extern/micropython/ports/esp32)
get_filename_component(MICROPY_BOARD_DIR "." ABSOLUTE)

include(../mpy.esp32.common2.cmake)

# Define the project.
project(micropython)