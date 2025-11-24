cmake_minimum_required(VERSION 3.20)

project(voterapp)

set(CMAKE_CXX_STANDARD 11)

add_executable(voterapp
        src/main.cpp
        src/candidate.cpp
        src/election.cpp
        src/filemanager.cpp
        src/voter.cpp
)


