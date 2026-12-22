cmake_minimum_required(VERSION 3.31)
project(EserciziC C)

set(CMAKE_C_STANDARD 11)

add_executable(EserciziC Esercizio6.c
        Accumulatore.c
        "Massimo e minimo.c"
        Lorenzoni_Chen.c
        "compito descente.c")
