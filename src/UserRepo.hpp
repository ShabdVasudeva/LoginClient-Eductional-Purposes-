#ifndef USER_REPO_HPP
#define USER_REPO_HPP

#include <iostream>
#include "user.h"
#include "include/sqlite3.h"

using namespace std;

class UserRepo {
private:
    sqlite3* db;
public:
    UserRepo(sqlite3* db);
    bool saveUser(const User& user);
    User* authenticateUser(const string& username, const string& password);
    ~UserRepo() {
        if (db)
        {
            sqlite3_close(db);
            db = nullptr;
        }
        
    }
};

#endif