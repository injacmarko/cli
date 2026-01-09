cmake_minimum_required(VERSION 4.0)
project(Interpreter)

set(CMAKE_CXX_STANDARD 20)

add_executable(Interpreter main.cpp
        Commands/Command.h
        Commands/Echo.h
        Commands/Echo.cpp
        Commands/Command.cpp
        Parser.h
        Parser.cpp
        Commands/Time.h
        Commands/Time.cpp
        Commands/Date.h
        Commands/ArgCommand.h
        Commands/ArgCommand.cpp
        Commands/Date.cpp
        Commands/Touch.h
        Commands/Touch.cpp)
