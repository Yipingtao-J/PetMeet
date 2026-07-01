#ifndef APPLICATION_H
#define APPLICATION_H

#include <iostream>
#include <string>
using namespace std;

class Application{
private:
    int id;
    int adopterId;
    int petId;
    
    string phone;              
    string petExperience;      
    string personality;        
    string otherPets;          
    string salaryLevel;        
    string address;            
    string housingType;        
    string familyAgreement;    
    string spareTime;          
    string housePhoto;    
    int quizScore;     
    string status;    

public:
    Application();
    Application(int id, int adopterId, int petId,
                string phone,
                string petExperience,
                string personality,
                string otherPets,
                string salaryLevel,
                string address,
                string housingType,
                string familyAgreement,
                string spareTime,
                string housePhoto,
                int quizScore,
                string status = "待审核");

    int getId() const;
    int getAdopterId() const;
    int getPetId() const;

    string getPhone() const;
    string getPetExperience() const;
    string getPersonality() const;
    string getOtherPets() const;
    string getSalaryLevel() const;
    string getAddress() const;
    string getHousingType() const;
    string getFamilyAgreement() const;
    string getSpareTime() const;
    string getHousePhoto() const;
    int getQuizScore() const;
    string getStatus() const;

    void setStatus(string status);
    void showInfo() const;
};

#endif