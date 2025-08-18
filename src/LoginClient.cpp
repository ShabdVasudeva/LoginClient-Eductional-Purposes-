#include <iostream>
#include <string.h>
#include "user.h"
#include "UserRepo.hpp"
#include "include/sqlite3.h"

using namespace std;

class LoginClient {
private:
    UserRepo* userRepo;
public:
    LoginClient()
    {
        sqlite3* db;
        if (sqlite3_open("users.db", &db) != SQLITE_OK)
        {
            cerr << "Error opening database: " << sqlite3_errmsg(db) << "\n";
        }
        this->userRepo = new UserRepo(db);
    }
    
    bool signUp(const string& username, const string& password)
    {
        User newUser(username, password);
        return userRepo->saveUser(newUser);
    }

    User* login(const string& username, const string& password)
    {
        return userRepo->authenticateUser(username, password);
    }

    ~LoginClient()
    {
        delete userRepo;
    }
};