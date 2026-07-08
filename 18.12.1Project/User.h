#pragma once
#include <string>
class User
{
private:
    std::string _name;
    std::string _login;
    std::string _pass;

public:
    std::string getName() const;
    std::string getLogin() const;
    std::string getPass() const;

    void setName(const std::string& name);
    void setLogin(const std::string& login);
    void setPass(const std::string& pass);
};

