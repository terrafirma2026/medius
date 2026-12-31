cmake_minimum_required(VERSION 3.20)
project(MediusK4 VERSION 3.6.2 LANGUAGES NONE)
find_package(Python3 3.11 REQUIRED COMPONENTS Interpreter)
set(driver "${CMAKE_CURRENT_SOURCE_DIR}/../tools/build.py")
file(GLOB_RECURSE sources CONFIGURE_DEPENDS "host/*.c" "host/*.h" "device/*.c" "device/*.h"
    "boot-sdk/idf/components/bootloader/subproject/main/*.c")
source_group(TREE "${CMAKE_CURRENT_SOURCE_DIR}" FILES ${sources})
function(medius target destination)
    add_custom_target(${target}
        COMMAND "${Python3_EXECUTABLE}" -B "${driver}" --out "${CMAKE_BINARY_DIR}/${destination}" ${ARGN}
        WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}" VERBATIM USES_TERMINAL SOURCES ${sources})
endfunction()
medius(update updated --editable)
medius(stock stock)
medius(ordinary ordinary --ordinary)
medius(host_update updated --editable --role host)
medius(device_update updated --editable --role device)
medius(bootloaders boot --editable --kind bootloader)
add_custom_target(firmware ALL DEPENDS update)
