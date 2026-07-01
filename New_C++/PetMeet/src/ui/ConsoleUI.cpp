#include <iostream>
#include "ui/ConsoleUI.h"
#include "ui/Menu.h"
#include "service/PetMeetSystem.h"
#include "service/UserService.h"
#include "service/PetService.h"
#include "service/AdoptionService.h"
#include "storage/PetFileManager.h"

using namespace std;

int inputInt(string message){
    int number;

    while (true){
        cout << message;
        if(cin >> number){
            cin.ignore(10000,'\n');
            return number;
        }

        cout << "输入错误，请输入数字" << endl;
        cin.clear();
        cin.ignore(10000,'\n');
    }
}

void adopterSession(const Adopter& adopter){
    int choice;
    while(true){
        adopter.showMenu();
    
        choice = inputInt("请输入选项：");

        switch(choice){
            case 1:
                showAllPets();
                break;
            case 2:
                searchPet();
                break;
            case 3:
                showCareAdvice();
                break;
            case 4:
                submitApplications(adopter);
                break;
            case 5:
                showMyApplications(adopter);
                break;
            case 0:
                cout << "返回主菜单" << endl;
                return ;
            default:
                cout << "输入有误，请重新选择！" << endl;
        }
        cout << endl;
    }
}

void adminSession(const Admin& admin){
    int choice;
    while(true){
        admin.showMenu();
        choice = inputInt("请输入选项：");

        switch(choice){
            case 1:
                {
                    string name,type,age,gender,vaccinated;

                    cout << "请输入宠物名称：";
                    cin >> name;

                    cout << "请输入宠物种类：";
                    cin >> type;

                    cout << "请输入宠物年龄：";
                    cin >> age;

                    cout << "请输入宠物性别：";
                    cin >> gender;

                    cout << "请输入疫苗情况（已接种/未接种/未知）：";
                    cin >> vaccinated;

                    Pet newPet(nextPetId,name,type,age,gender,vaccinated,"待领养");
                    pets.push_back(newPet);
                    nextPetId++;

                    savePets();

                    cout << "添加成功！" << endl;
                    break;
                }
            case 2:
                showAllPets();
                break;
            case 3:
                reviewApplications();
                break;
            case 4:
                showAllApplications();
                break;
            case 5:
                updatePetStatus();
                break;
            case 6:
                deletePet();
                break;
            case 0:
                return;
            default:
            cout << "输入有误,请重新选择！" << endl;
        }
    }
}