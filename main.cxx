#include <iostream>
#include <string.h>
#include "src/LoginClient.hpp"
#include "src/user.h"
#include "src/UserRepo.hpp"
#include "include/sqlite3.h"

using namespace std;

void runMenu() 
{
    cout << "Welcome to the Login System!" << "\n";
    cout << "1. Sign Up" << "\n";
    cout << "2. Login" << "\n";
    cout << "3. Exit" << "\n";
}

void displayUserDetails(const User* user)
{
    for (int i = 0; i < 20; i++)
    {
        cout << "-" << " ";
    }
    cout << "\n";
    cout << "User Details:" << "\n" << "\n";
    cout << "Unique User ID: " << user->getUId() << "\n" << "Username: " << user->getUsername() << "\n" << "Password: " << user->getPassword() << "\n";
    cout << "Please remember to keep your password secure!" << "\n";
    cout << "\n-- Press Any Key to Continue --" << "\n";
    for (int i = 0; i < 20; i++)
    {
        cout << "-" << " ";
    }
    cin.get();
}

int main() 
{
    LoginClient LoginClient;
    while (true)
    {
        int choice;
        string username, password;
        runMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if (choice == 1)
        {
            cout << "Enter the username: ";
            getline(cin, username);
            cout << "Enter the password: ";
            getline(cin, password);
            if (LoginClient.signUp(username, password) == true)
            {
                cout << "User signed up successfully!" << "\n";
            } else
            {
                cout << "Sign up failed, try again witha a different username, or check your input." << "\n";
            }
            continue;
            
        } else if (choice == 2)
        {
            cout << "Enter your username: ";
            getline(cin, username);
            cout << "Enter your password: ";
            getline(cin, password);
            User* user = LoginClient.login(username, password);
            if (user != nullptr)
            {
                cout << "Login successful, Your details are: " << "\n";
                displayUserDetails(user);
                delete user; // Clean up the dynamically allocated User object
            } else
            {
                cout << "Login failed, please check your username and password." << "\n";
                cout << "If you don't have an account, please sign up first." << "\n";

            }
            continue;   
        } else if (choice == 3)
        {
            cout << "Thank you for using the Login System!" << "\n";
            break;
        } else
        {
            cout << "Invalid choice, please try again." << "\n";
            continue;
        }
    }
    return 0;
}