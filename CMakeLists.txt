cmake_minimum_required(VERSION 4.2)
project(OOP_PR9_Uno)

set(CMAKE_CXX_STANDARD 14)

add_executable(OOP_PR9_Uno
        main.cpp
        includes/Card.h
        src/Card.cpp
        includes/NumberCard.h
        src/NumberCard.cpp
        includes/SpecialCard.h
        src/SpecialCard.cpp
        includes/Player.h
        src/Player.cpp
        includes/Game.h
        src/Game.cpp)
