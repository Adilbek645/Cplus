cmake_minimum_required(VERSION 3.30)
project(exam)

set(CMAKE_CXX_STANDARD 20)

add_executable(exam main.cpp
        dot.h
        Line.h
        figure.h
        Square.h
        Rectangle.h
        Triangle.h
        Dot3D.h
        Line3D.h
        Cube.h
        figure3D.h
        sphere.h)
