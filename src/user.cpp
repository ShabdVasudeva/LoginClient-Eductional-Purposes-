#include <iostream>
#include "user.h"
#include <string>
#include <random>

using namespace std;

string User::generateUniqueId() 
{
    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<> distribute(0, 15);
    const char* hex = "0123456789abcdef";
    string uid;
    for (int i = 0; i < 32; i++)
    {
        uid += hex[distribute(gen)];
    }
    return uid;
}

User::User(const string& user, const string& password) 
{
    this->username = user;
    this->password = password;
    this->u_id = generateUniqueId();
}

User::User(const string& u_id, const string& user, const string& password) 
{
    this->username = user;
    this->password = password;
    this->u_id = u_id;
}

string User::getUsername() const 
{
    return username;
}

string User::getPassword() const 
{
    return password;
}

void User::setPassword(const string& newPassword) 
{
    this->password = newPassword;
    cout << "Password has been updated successfully." << endl;
}

void User::setUsername(const string& newUsername) 
{
    this->username = newUsername;
    cout << "Username has been updated successfully." << endl;
}

string User::getUId() const 
{
    return u_id;
}