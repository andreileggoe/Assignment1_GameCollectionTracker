cmake_minimum_required(VERSION 3.16)  # Adjust this if you are using a different version
project(untitled)

set(CMAKE_CXX_STANDARD 20)

# Provide a target name first, followed by your source file(s)
add_executable(untitled main.cpp
        Game.h
        Game.cpp
        GameTracker.h)