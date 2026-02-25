cmake_minimum_required(VERSION 3.10.2)

add_library(
    native-lib
    SHARED
    core/Engine.cpp
    core/FPSCounter.cpp
    bridge/JNIInterface.cpp
    native-lib.cpp
)

find_library(
    log-lib
    log
)

target_link_libraries(
    native-lib
    ${log-lib}
)