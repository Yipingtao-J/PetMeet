#ifndef CAT_H
#define CAT_H

#include "model/Pet.h"

class Cat : public Pet{
public:
    Cat();
    Cat(int id,string name,string type,string age,string gender,string vaccinated,string status);

    string getCareAdvice() const override;
};

#endif