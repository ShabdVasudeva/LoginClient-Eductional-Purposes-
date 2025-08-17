cmake_minimum_required(VERSION 3.10)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
project(
    LoginClient
    VERSION 1.0
    PROJECT_DESCRIPTION "Login Client for web application"
)
add_executable(
    LoginClient
    LoginClient.cpp
)