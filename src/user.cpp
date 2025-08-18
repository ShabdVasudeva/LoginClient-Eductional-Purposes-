#include <iostream>
#include "user.h"
#include <string>
#include <random>

using namespace std;

class User {
private:
    int u_id;
    string username;
    string password;

    string generateUniqueId() 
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
public:
    User(const string& user, const string& password) 
    {
        this->username = user;
        this->password = password;
        this->u_id = stoi(generateUniqueId(), NULL, 16);
    }

    User(const int& u_id, string& user, const string& password) 
    {
        this->username = user;
        this->password = password;
        this->u_id = u_id;
    }

    string getUsername() const 
    {
        return username;
    }

    string getPassword() const 
    {
        return password;
    }

    void setPassword(const string& newPassword) 
    {
        this->password = newPassword;
        cout << "Password has been updated successfully." << endl;
    }

    void setUsername(const string& newUsername) 
    {
        this->username = newUsername;
        cout << "Username has been updated successfully." << endl;
    }

    int getUId() const 
    {
        return u_id;
    }    
};