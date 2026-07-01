#include <iostream>
#include <fstream>
#include <sstream>
#include <stdexcept>

#include "storage/ApplicationFileManager.h"
#include "service/PetMeetSystem.h"

using namespace std;

void saveApplications(){
    ofstream outFile("data/applications.txt");

    if(!outFile){
    throw runtime_error("申请数据文件打开失败，保存失败！");
}

     for (const auto& app : applications) {
        outFile << app.getId() << "|"
                << app.getAdopterId() << "|"
                << app.getPetId() << "|"
                << app.getPhone() << "|"
                << app.getPetExperience() << "|"
                << app.getPersonality() << "|"
                << app.getOtherPets() << "|"
                << app.getSalaryLevel() << "|"
                << app.getAddress() << "|"
                << app.getHousingType() << "|"
                << app.getFamilyAgreement() << "|"
                << app.getSpareTime() << "|"
                << app.getHousePhoto() << "|"
                << app.getQuizScore() << "|"
                << app.getStatus() << endl;
    }
    outFile.close();
}

void loadApplications() {
    ifstream inFile("data/applications.txt");

    if (!inFile) {
        cout << "未找到申请数据文件，将从空申请数据开始" << endl;
        return;
    }

    applications.clear();

    string line;
    int maxApplicationId = 0;

    while (getline(inFile, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);

        string idStr, adopterIdStr, petIdStr;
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
        string quizScoreStr;
        string status;

        getline(ss, idStr, '|');
        getline(ss, adopterIdStr, '|');
        getline(ss, petIdStr, '|');
        getline(ss, phone, '|');
        getline(ss, petExperience, '|');
        getline(ss, personality, '|');
        getline(ss, otherPets, '|');
        getline(ss, salaryLevel, '|');
        getline(ss, address, '|');
        getline(ss, housingType, '|');
        getline(ss, familyAgreement, '|');
        getline(ss, spareTime, '|');
        getline(ss, housePhoto, '|');
        getline(ss, quizScoreStr, '|');
        getline(ss, status, '|');

        int id = stoi(idStr);
        int adopterId = stoi(adopterIdStr);
        int petId = stoi(petIdStr);
        int quizScore = stoi(quizScoreStr);

        Application app(id, adopterId, petId,
                        phone,
                        petExperience,
                        personality,
                        otherPets,
                        salaryLevel,
                        address,
                        housingType,
                        familyAgreement,
                        spareTime,
                        housePhoto,
                        quizScore,
                        status);
        
        applications.push_back(app);

        if (id > maxApplicationId) {
            maxApplicationId = id;
        }
    }

    nextApplicationId = maxApplicationId + 1;

    inFile.close();
}