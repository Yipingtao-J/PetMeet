#ifndef PET_H
#define PET_H

#include <iostream>
#include <string>
using namespace std;

class Pet{
private:
    int id;
    string name;
    string type;
    string age;
    string gender;
    string vaccinated;
    string status;

public:
    Pet();
    Pet(int id,string name,string type,string age,string gender,string vaccinated,string status);

    virtual ~Pet(){}

    int getId() const;
    string getName() const;
    string getType() const;
    string getAge() const;
    string getGender() const;
    string getStatus() const;
    string getVaccinated() const;
    
    void setStatus(string status);

    virtual string getCareAdvice() const;

    void showInfo() const;

};

#endif