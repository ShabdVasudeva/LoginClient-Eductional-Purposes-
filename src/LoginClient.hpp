#ifndef LOGIN_CLIENT_HPP
#define LOGIN_CLIENT_HPP

#pragma once
#include <iostream>
#include <string>
#include "user.h"
#include "UserRepo.hpp"
#include "include/sqlite3.h"

class LoginClient {
private:
    UserRepo* userRepo;
public:
    LoginClient();
    bool signUp(const std::string& username, const std::string& password);
    User* login(const std::string& username, const std::string& password);
    ~LoginClient();
};

#endif