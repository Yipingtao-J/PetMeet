#ifndef ADOPTER_H
#define ADOPTER_H

#include "model/User.h"

class Adopter : public User{
private:
    int creditScore;

public:
    Adopter();
    Adopter(int id,string username,string password,int creditScore = 100);
    int getCreditScore() const;
    void showMenu() const override;
    string getRole() const override;
};

#endif