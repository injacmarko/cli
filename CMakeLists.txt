cmake_minimum_required(VERSION 4.0)
project(Interpreter)

set(CMAKE_CXX_STANDARD 20)

add_executable(Interpreter main.cpp
        Commands/Abstracts/Command.h
        Commands/Echo.h
        Commands/Echo.cpp
        Commands/Abstracts/Command.cpp
        Parser.h
        Parser.cpp
        Commands/Time.h
        Commands/Time.cpp
        Commands/Date.h
        Commands/Abstracts/ArgCommand.h
        Commands/Abstracts/ArgCommand.cpp
        Commands/Date.cpp
        Commands/Touch.h
        Commands/Touch.cpp
        Commands/Abstracts/OptArgCommand.h
        Commands/Abstracts/OptArgCommand.cpp
        Commands/Wc.h
        Commands/Wc.cpp
        Commands/Abstracts/NoOutArgCommand.h
        Commands/Abstracts/NoOutArgCommand.cpp
        Commands/Prompt.h
        Commands/Prompt.cpp
        Commands/Truncate.h
        Commands/Truncate.cpp
        Commands/Rm.h
        Commands/Rm.cpp
        Commands/Head.h
        Commands/Head.cpp
        Commands/Tr.h
        Commands/Tr.cpp
        Commands/Batch.h
        Commands/Batch.cpp
        BatchParser.h
        BatchParser.cpp)
