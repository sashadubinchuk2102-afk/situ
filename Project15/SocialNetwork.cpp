#include "SocialNetwork.h"

User_Account::User_Account(string l, string p)
    : login(l), password(p) {
}

string User_Account::getLogin() const { return login; }
string User_Account::getPassword() const { return password; }

bool SocialNetwork::isGoodPassword(const string& pass)
{
    bool hasDigit = false;
    bool hasLower = false;
    bool hasUpper = false;

    for (char c : pass)
    {
        if (isdigit(c)) hasDigit = true;
        if (islower(c)) hasLower = true;
        if (isupper(c)) hasUpper = true;
    }

    return hasDigit && hasLower && hasUpper;
}

void SocialNetwork::registr(string login, string pass)
{
    try {
        for (auto& u : accounts)
            if (u.getLogin() == login)
                throw ExistLoginException();

        if (pass.length() < 7)
            throw WrongPasswordLengthException();

        if (!isGoodPassword(pass))
            throw FormatPasswordException();

        accounts.emplace_back(login, pass);
        cout << "User registered successfully!\n";

    }
    catch (exception& e) {
        cout << "Registration error: " << e.what() << "\n";
    }
}

void SocialNetwork::loginUser(string login, string pass)
{
    try {
        for (auto& u : accounts)
        {
            if (u.getLogin() == login)
            {
                if (u.getPassword() == pass)
                {
                    cout << "Login successful!\n";
                    return;
                }
                else {
                    throw InvalidPasswordException();
                }
            }
        }

        throw InvalidLoginException();
    }
    catch (exception& e)
    {
        cout << "Login error: " << e.what() << "\n";
    }
}

