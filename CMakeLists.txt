cmake_minimum_required(VERSION 3.15)
project(Ivakin_Lr2)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)


set(SOURCES
    Ivakin_Lr2.cpp
    pipe.cpp
    KC.cpp
)


add_executable(${PROJECT_NAME} ${SOURCES})