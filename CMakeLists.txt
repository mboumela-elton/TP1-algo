cmake_minimum_required(VERSION 4.0)
project(TD1_algo)

set(CMAKE_CXX_STANDARD 20)

add_executable(TD1_algo main.cpp
        TD1/StackByArray.cpp
        header/StackByArray.hpp
        TD1/StackByLinkedList.cpp
        header/StackByLinkedList.hpp
        TD1/QueueByArray.cpp
        header/QueueByArray.hpp
        TD1/QueueByCList.cpp
        header/QueueByCList.hpp
        TD1/QueueByLinkedList.cpp
        header/QueueByLinkedList.hpp
        TD1/TasMax.cpp
        header/TasMax.hpp
        TD1/TasMin.cpp
        header/TasMin.hpp
        TD2/PGCD.cpp
        header/PGCD.hpp
        TD2/SousSequence.cpp
        header/SousSequence.hpp
)
