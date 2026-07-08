#include "User.h"
class User
{
private:
    std::string _name;
    std::string _login;
    std::string _pass;

public:
    std::string getName() const 
    { 
        return _name; 
    }
    std::string getLogin() const 
    {
        return _login; 
    }
    std::string getPass() const 
    {
        return _pass; 
    }

    void setName(const std::string& name) { _name = name; }
    void setLogin(const std::string& login) { _login = login; }
    void setPass(const std::string& pass) { _pass = pass; }
};