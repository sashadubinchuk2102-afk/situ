#pragma once
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class LoginException : public exception {};
class PasswordException : public exception {};

class ExistLoginException : public LoginException {
public:
    const char* what() const noexcept override {
        return "Login already exists!";
    }
};

class InvalidLoginException : public LoginException {
public:
    const char* what() const noexcept override {
        return "Invalid login!";
    }
};

class WrongPasswordLengthException : public PasswordException {
public:
    const char* what() const noexcept override {
        return "Password is too short! Minimum 7 characters.";
    }
};

class FormatPasswordException : public PasswordException {
public:
    const char* what() const noexcept override {
        return "Password must contain a digit, lowercase and uppercase letter.";
    }
};

class InvalidPasswordException : public PasswordException {
public:
    const char* what() const noexcept override {
        return "Incorrect password!";
    }
};

class User_Account {
    string login;
    string password;

public:
    User_Account(string l, string p);
    string getLogin() const;
    string getPassword() const;
};

class SocialNetwork
{
    vector<User_Account> accounts;
    bool isGoodPassword(const string& pass);

public:
    void registr(string login, string pass);
    void loginUser(string login, string pass);
};

