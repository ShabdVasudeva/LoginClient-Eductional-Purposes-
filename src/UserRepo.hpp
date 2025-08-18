#ifndef USER_REPO_HPP
#define USER_REPO_HPP

#pragma once
#include <iostream>
#include "user.h"
#include "include/sqlite3.h"

class UserRepo {
private:
    sqlite3* db;
public:
    UserRepo(sqlite3* db);
    bool saveUser(const User& user);
    User* authenticateUser(const std::string username, const std::string& password);
    ~UserRepo()
    {
        if (db)
        {
            sqlite3_close(db);
            db = nullptr;
        }
        
    }
};

#endif