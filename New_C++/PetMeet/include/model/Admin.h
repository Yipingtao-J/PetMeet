#ifndef ADMIN_H
#define ADMIN_H

#include "model/User.h"

class Admin : public User{
public:
    Admin();
    Admin(int id,string username,string password);
    void showMenu() const override;
    string getRole() const override;
};

#endif