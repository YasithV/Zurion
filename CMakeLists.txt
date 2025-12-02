cmake_minimum_required(VERSION 3.22.1)
project(ZURION)
add_executable(${PROJECT_NAME} Util.cpp CommandProcess.cpp CommandInput.cpp TerminalListen.cpp StartPage.cpp main.cpp)
target_include_directories(ZURION PRIVATE ${CMAKE_SOURCE_DIR}/)
