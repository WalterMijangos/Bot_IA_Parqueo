cmake_minimum_required(VERSION 3.31)
project(Bot_IA_Parque_Examen_Final_Walter_Mijangos)

set(CMAKE_CXX_STANDARD 20)

add_executable(Bot_IA_Parque_Examen_Final_Walter_Mijangos
        main.cpp
        sensores.cpp
        sensores.h
        acciones.cpp
        acciones.h
        ia.cpp
        ia.h
)
