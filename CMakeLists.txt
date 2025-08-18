cmake_minimum_required(VERSION 3.10)
project(LoginClientApp)

set(CMAKE_CXX_STANDARD 17)

include_directories(src include)

add_executable(login_app
    main.cxx
    src/user.cpp
    src/LoginClient.cpp
    src/UsersRepo.cpp
    include/sqlite3.c
)

# target_link_libraries(login_app sqlite3)