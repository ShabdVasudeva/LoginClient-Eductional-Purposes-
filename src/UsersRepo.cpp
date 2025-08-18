#include <iostream>
#include "user.h"
#include "include/sqlite3.h"

using namespace std;

class UserRepo {
private:
    sqlite3* db;
public:
    UserRepo(sqlite3* db)
    {
        this->db = db;
        const char* sql = R"(
            CREATE TABLE IF NOT EXISTS users (
                u_id VARCHAR(40) PRIMARY KEY,
                username TEXT NOT NULL UNIQUE,
                password TEXT NOT NULL
            );
        )";
        int exit = 0;
        char* errMsg = nullptr;
        exit = sqlite3_exec(db, sql, NULL, NULL, &errMsg);
        if (exit != SQLITE_OK)
        {
            cerr << "Error creating users table: " << errMsg << "\n";
            sqlite3_free(errMsg);
        }
    }

    bool saveUser(const User& user)
    {
        char* errMsg;
        const char* sql = "INSERT INTO users VALUES (?, ?, ?)";
        sqlite3_stmt* stmt;
        if (sqlite3_prepare_v2(db, sql, -1, &stmt, 0) != SQLITE_OK)
        {
            cerr << "Error preparing statement: " << sqlite3_errmsg(db) << "\n";
            return false;
        }
        sqlite3_bind_text(stmt, 1, to_string(user.getUId()).c_str(), -1, SQLITE_TRANSIENT);
        sqlite3_bind_text(stmt, 2, user.getUsername().c_str(), -1, SQLITE_TRANSIENT);
        sqlite3_bind_text(stmt, 3, user.getPassword().c_str(), -1, SQLITE_TRANSIENT);
        bool result = sqlite3_step(stmt) == SQLITE_OK;
        sqlite3_finalize(stmt);
        return result;
    }

    User* authenticateUser(const string& username, const string& password) 
    {
        const char* sql = "SELECT u_id, username, password FROM users WHERE username = ? AND password = ?";
        sqlite3_stmt* stmt;
        if (sqlite3_prepare_v2(db, sql, -1, &stmt, 0) != SQLITE_OK)
        {
            cerr << "Error preparing statement: " << sqlite3_errmsg(db) << "\n";
            return nullptr;
        }
        sqlite3_bind_text(stmt, 1, username.c_str(), -1, SQLITE_TRANSIENT);
        sqlite3_bind_text(stmt, 2, password.c_str(), -1, SQLITE_TRANSIENT);
        User* user = nullptr;
        if (sqlite3_step(stmt) == SQLITE_OK)
        {
            string u_id = reinterpret_cast<const char*>(sqlite3_column_text(stmt, 0));
            string dbUsername = reinterpret_cast<const char*>(sqlite3_column_text(stmt, 1));
            string dbPassword = reinterpret_cast<const char*>(sqlite3_column_text(stmt, 2));
            user = new User(stoi(u_id), dbUsername, dbPassword);
        }
        return user;
    }
};