#ifndef DOG_H
#define DOG_H

#include "model/Pet.h"

class Dog : public Pet{
public:
    Dog();
    Dog(int id,string name,string type,string age,string gender,string vaccinated,string status);

    string getCareAdvice() const override;
};

#endif