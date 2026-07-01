#include <iostream>
#include <fstream>
#include <sstream>
#include <stdexcept>

#include "storage/PetFileManager.h"
#include "service/PetMeetSystem.h"

using namespace std;

void savePets(){
    ofstream outFile("data/pets.txt");

    if(!outFile){
    throw runtime_error("宠物数据文件打开失败，保存失败！");
}

    for(const auto& pet : pets){
        outFile << pet.getId() << "|"
                << pet.getName() << "|"
                << pet.getType() << "|"
                << pet.getAge() << "|"
                << pet.getGender() << "|"
                << pet.getVaccinated() << "|"
                << pet.getStatus() << endl;
        }

        outFile.close();
}

void loadPets() {
    ifstream inFile("data/pets.txt");

    if (!inFile) {
        cout << "未找到宠物数据文件，将从空数据开始。" << endl;
        return;
    }

    pets.clear();

    string line;
    int maxPetId = 0;

    while (getline(inFile, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);

        string idStr, name, type, age, gender, vaccinated, status;

        getline(ss, idStr, '|');
        getline(ss, name, '|');
        getline(ss, type, '|');
        getline(ss, age, '|');
        getline(ss, gender, '|');
        getline(ss, vaccinated, '|');
        getline(ss, status, '|');

        int id = stoi(idStr);

        Pet pet(id, name, type, age, gender, vaccinated, status);
        pets.push_back(pet);

        if (id > maxPetId) {
            maxPetId = id;
        }
    }

    nextPetId = maxPetId + 1;

    inFile.close();
}
