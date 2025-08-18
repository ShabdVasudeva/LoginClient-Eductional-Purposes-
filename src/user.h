#ifndef USER_H
#define USER_H

#pragma once
#include <iostream>
#include <random>
#include <string>

class User {
private:
    std::string u_id;
    std::string username;
    std::string password;
public:
    std::string generateUniqueId();
    User(const std::string& user, const std::string& password);
    User(const std::string& u_id, const std::string& user, const std::string& password);
    std::string getUsername() const;
    std::string getPassword() const;
    void setPassword(const std::string& newPassword);
    void setUsername(const std::string& newUsername);
    std::string getUId() const;
};

#endif