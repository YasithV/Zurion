cmake_minimum_required(VERSION 3.22.1)
project(ZURION)
add_executable(${PROJECT_NAME} Util.cpp CommandProcessor.cpp CommandReader.cpp TerminalListener.cpp StartPage.cpp main.cpp)
target_include_directories(ZURION PRIVATE ${CMAKE_SOURCE_DIR}/)
