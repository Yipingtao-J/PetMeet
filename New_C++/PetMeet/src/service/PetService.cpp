#include <iostream>
#include "service/PetService.h"
#include "service/PetMeetSystem.h"
#include "model/Dog.h"
#include "model/Cat.h"
#include "ui/ConsoleUI.h"
#include "storage/PetFileManager.h"

using namespace std;

void showAllPets() {
    if (pets.empty()) {
        cout << "当前暂无宠物信息！" << endl;
        return;
    }

    cout << "========== 宠物信息列表 ==========" << endl;

    for (const auto& pet : pets) {
        pet.showInfo();
    }
}

Pet* findPetById(int petId){//因为这个函数要用到全局容器所以必须写到main.cpp里面，而不是写到Pet.cpp里面
    for(auto& pet : pets){
        if(pet.getId() == petId){
            return &pet;
        }
    }
    return nullptr;
}

void searchPet() {
    if (pets.empty()) {
        cout << "当前暂无宠物信息，无法搜索！" << endl;
        return;
    }

    string type;
    bool found = false;

    cout << "请输入要搜索的宠物类型：";
    cin >> type;

    cout << "========== 搜索结果 ==========" << endl;

    for (const auto& pet : pets) {
        if (pet.getType() == type) {
            pet.showInfo();
            found = true;
        }
    }

    if (!found) {
        cout << "没有找到该类型的宠物！" << endl;
    }
}

void showCareAdvice() {
    showAllPets();

    int petId = inputInt("请输入要查看照护建议的宠物编号：");

    Pet* pet = findPetById(petId);

    if (pet == nullptr) {
        cout << "没有找到该宠物编号！" << endl;
        return;
    }

    Pet* advicePet = nullptr;

    if (pet->getType().find("猫") != string::npos) {
        advicePet = new Cat(pet->getId(), pet->getName(), pet->getType(),
                            pet->getAge(), pet->getGender(),
                            pet->getVaccinated(), pet->getStatus());
    }
    else if (pet->getType().find("狗") != string::npos) {
        advicePet = new Dog(pet->getId(), pet->getName(), pet->getType(),
                            pet->getAge(), pet->getGender(),
                            pet->getVaccinated(), pet->getStatus());
    }
    else {
        advicePet = new Pet(pet->getId(), pet->getName(), pet->getType(),
                            pet->getAge(), pet->getGender(),
                            pet->getVaccinated(), pet->getStatus());
    }

    cout << "========== 宠物照护建议 ==========" << endl;
    cout << "宠物名称：" << pet->getName() << endl;
    cout << "宠物种类：" << pet->getType() << endl;
    cout << "照护建议：" << advicePet->getCareAdvice() << endl;

    delete advicePet;
}

void updatePetStatus(){
    if(pets.empty()){
        cout << "当前暂无宠物信息，无法修改状态" << endl;
        return;
    }

    showAllPets();

    int petId;
    petId = inputInt("请输入要修改状态的宠物编号：");

    for(auto& pet : pets){
        if(pet.getId() == petId){
            cout << "当前宠物信息如下：" << endl;
            pet.showInfo();

            cout << "请选择新的宠物状态：" << endl;
            cout << "1. 待领养" << endl;
            cout << "2. 已领养" << endl;
            cout << "3. 救助中" << endl;
            cout << "请输入选项：";

            int choice;
            choice = inputInt("请输入选项：");

            if (choice == 1) {
                pet.setStatus("待领养");
            }
            else if (choice == 2) {
                pet.setStatus("已领养");
            }
            else if (choice == 3) {
                pet.setStatus("救助中");
            }
            else {
                cout << "输入有误，状态修改取消！" << endl;
                return;
            }

            savePets();

            cout << "宠物状态修改成功" << endl;
            return;
        }
    }
    cout << "没有找到该宠物编号" << endl;
}

void deletePet(){
     if (pets.empty()) {
        cout << "当前暂无宠物信息，无法删除！" << endl;
        return;
    }

    showAllPets();

    int petId;
    petId = inputInt("请输入要删除的宠物编号：");

    for(auto it = pets.begin();it != pets.end();++it){
        if(it->getId() == petId){
            cout << "你选择删除的宠物信息如下：" << endl;
            it->showInfo();

            char confirm;
            cout << "确认删除请按y，其他任意键取消删除" << endl;
            cin >> confirm;

            if(confirm == 'y' || confirm == 'Y'){
                pets.erase(it);
                savePets();

                cout << "宠物信息删除成功" << endl;
            }
            else{
                cout << "已取消删除操作" << endl;
            }
            return;
        }
    }
    cout << "没有找到该宠物编号" << endl;
}