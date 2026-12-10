cmake_minimum_required(VERSION 3.20)
project(OpenGLPractice LANGUAGES C CXX)

include(FetchContent)
set(FREEGLUT_BUILD_DEMOS OFF CACHE BOOL "")
set(FREEGLUT_BUILD_SHARED_LIBS OFF CACHE BOOL "")
set(FREEGLUT_BUILD_STATIC_LIBS ON CACHE BOOL "")
FetchContent_Declare(freeglut
    GIT_REPOSITORY https://github.com/freeglut/freeglut.git
    GIT_TAG 566cd459201ae29003ef5686c06506d8646e55c6 # v3.6.0
)
# freeglut 3.6 still declares a policy version older than CMake 4 accepts.
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)
FetchContent_MakeAvailable(freeglut)

find_package(OpenGL REQUIRED)
add_executable(rute basic/rute.cpp)
target_compile_features(rute PRIVATE cxx_std_17)
target_include_directories(rute PRIVATE "${freeglut_SOURCE_DIR}/include")
target_compile_definitions(rute PRIVATE FREEGLUT_LIB_PRAGMAS=0)
target_link_libraries(rute PRIVATE freeglut_static OpenGL::GL)
set_property(DIRECTORY PROPERTY VS_STARTUP_PROJECT rute)
