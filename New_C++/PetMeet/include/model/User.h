#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>
using namespace std;

class User{
protected:
    int id;
    string username;
    string password;

public:
    User();
    User(int id,string username,string password);
    int getId() const;
    string getUsername() const;
    string getPassword() const;
    bool checkPassword(string pwd) const;
    virtual void showMenu() const = 0;
    virtual string getRole() const = 0 ;
    virtual ~User(){}
};

#endif