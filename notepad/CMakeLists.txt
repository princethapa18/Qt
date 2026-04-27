cmake_minimum_required(VERSION 4.3)

set(projName "MyNotepad")

project(${projName} LANGUAGES CXX)

# Enforce C++17 as required by Qt 6
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# MSVC-specific fix for __cplusplus macro
if(MSVC)
    add_compile_options(/Zc:__cplusplus)
endif()

list(APPEND CMAKE_PREFIX_PATH "C:/Qt/6.11.0/mingw_64")
find_package(Qt6 COMPONENTS Core Widgets REQUIRED)

# Enable automatic handling of Qt-specific tools
set(CMAKE_AUTOMOC ON) # Meta-Object Compiler
set(CMAKE_AUTOUIC ON) # User Interface Compiler
set(CMAKE_AUTORCC ON) # Resource Compiler

#set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -pthread")

if(CMAKE_VERSION VERSION_LESS "3.7.0")
    set(CMAKE_INCLUDE_CURRENT_DIR ON)
endif()

set(sources 
            ${CMAKE_CURRENT_SOURCE_DIR}/src/MainWindow.cpp 
            ${CMAKE_CURRENT_SOURCE_DIR}/main.cpp)

set(headers 
            ${CMAKE_CURRENT_SOURCE_DIR}/src/MainWindow.h)

add_executable(${projName} ${sources} ${headers} application.qrc)

# Link to the Qt Widgets library
target_link_libraries(${projName} PRIVATE Qt6::Widgets Qt6::Core)

# Add the mandatory MSVC conformance flag
#if (MSVC)
#    target_compile_options(${projName} PUBLIC "/Zc:__cplusplus")
#endif()