#include <iostream>
#include <fstream>
#include <sstream>
#include <stdexcept>

#include "storage/UserFileManager.h"
#include "service/PetMeetSystem.h"

using namespace std;

void saveUsers(){
    ofstream outFile("data/users.txt");

    if(!outFile){
    throw runtime_error("用户数据文件打开失败，保存失败！");
}

    for(const auto& adopter : adopters){
        outFile << adopter.getId() << "|"
                << adopter.getUsername() << "|"
                << adopter.getPassword() << "|"
                << adopter.getCreditScore() << endl;
    }

    outFile.close();
}

void loadUsers() {
    ifstream inFile("data/users.txt");

    if (!inFile) {
        cout << "未找到用户数据文件，将从空用户数据开始。" << endl;
        return;
    }

    adopters.clear();

    string line;
    int maxUserId = 0;

    while (getline(inFile, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);

        string idStr, username, password, creditStr;

        getline(ss, idStr, '|');
        getline(ss, username, '|');
        getline(ss, password, '|');
        getline(ss, creditStr, '|');

        int id = stoi(idStr);
        int creditScore = stoi(creditStr);

        Adopter adopter(id, username, password, creditScore);
        adopters.push_back(adopter);

        if (id > maxUserId) {
            maxUserId = id;
        }
    }

    nextUserId = maxUserId + 1;

    inFile.close();
}