cmake_minimum_required(VERSION 3.28)

project(RedSocialAcademica)

set(CMAKE_CXX_STANDARD 17)

add_executable(RedSocialAcademica

        main.cpp

        system/RedAcademica.cpp
        system/RedAcademica.h

        models/Estudiante.h
        models/Proyecto.h

        structures/HashTable.cpp
        structures/HashTable.h

        structures/ListaProyectos.cpp
        structures/ListaProyectos.h

        data/CSVLoader.cpp
        data/CSVLoader.h
)