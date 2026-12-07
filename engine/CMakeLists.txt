cmake_minimum_required(VERSION 3.22.1)

project(framebooster CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Engine core
add_library(framebooster SHARED
    ${CMAKE_CURRENT_SOURCE_DIR}/src/framebooster.cpp
    # JNI bridge (app module ki cpp folder se)
    ${CMAKE_CURRENT_SOURCE_DIR}/../app/src/main/cpp/framebooster_jni.cpp
)

target_include_directories(framebooster PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

find_library(log-lib log)
target_link_libraries(framebooster ${log-lib})
