#ifndef USER_H
#define USER_H

#pragma once
#include <iostream>
#include <random>
#include <string>
#include "include/sqlite3.h"

class User {
private:
    int u_id;
    std::string username;
    std::string password;
public:
    User(const std::string& user, const std::string& password);
    User(const int, const std::string& user, const std::string& password);
    std::string getUsername() const;
    std::string getPassword() const;
    void setPassword(const string& newPassword);
    void setUsername(const string& newUsername);
    int getUId() const;
};

#endif