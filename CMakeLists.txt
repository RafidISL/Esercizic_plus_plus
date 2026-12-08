cmake_minimum_required(VERSION 3.20)

project(EserciziPolimorfismo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


add_executable(Esercizio_1
        Esercizio1/Main.cpp
        Esercizio1/Sensore.cpp
)

add_executable(Esercizio_2
        Esercizio2/Main.cpp
        Esercizio2/Prodotto.cpp
)
add_executable(Esercizio_3
        Esercizio3/Main.cpp
        Esercizio3/Connessione.cpp
)

add_executable(Esercizio_4
        Esercizio4/Main.cpp
        Esercizio4/Calcolatrice.cpp
)

add_executable(Esercizio_5
        Esercizio5/Main.cpp
        Esercizio5/Motore.cpp
        Esercizio5/Automobile.cpp
)

add_executable(Esercizio_6
        Esercizio6/Main.cpp
        Esercizio6/Motore.cpp
        Esercizio6/Automobile.cpp
)

add_executable(Esercizio_7
        Esercizio_7/Main.cpp
        Esercizio_7/Dipendente.cpp
)