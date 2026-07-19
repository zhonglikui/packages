cmake_minimum_required(VERSION 3.16)
project(qt6-signal-test LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

function(add_signal_probe name)
    add_executable(${name} main.cpp)
    target_link_libraries(${name} PRIVATE Qt6::Core)
    target_compile_options(${name} PRIVATE ${ARGN})
    install(TARGETS ${name} RUNTIME DESTINATION bin)
endfunction()

add_signal_probe(qt6-signal-test-default)
add_signal_probe(qt6-signal-test-fplt -fplt)
add_signal_probe(qt6-signal-test-mplt -mplt)
add_signal_probe(qt6-signal-test-no-ipa-icf -fno-ipa-icf)
add_signal_probe(qt6-signal-test-o0 -O0)
