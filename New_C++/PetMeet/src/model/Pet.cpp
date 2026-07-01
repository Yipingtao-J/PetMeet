#include "model/Pet.h"

Pet::Pet(){
    id = 0;
    name = "";
    type = "";
    age = "未知";
    gender = "";
    vaccinated = "未知";
    status = "待领养";
}

Pet::Pet(int id,string name,string type,string age,string gender,string vaccinated,string status){
    this->id = id;
    this->name = name;
    this->type = type;
    this->age = age;
    this->gender = gender;
    this->vaccinated = vaccinated;
    this->status = status;
}

int Pet::getId() const{
    return id;
}

string Pet::getName() const{
    return name;
}

string Pet::getType() const{
    return type;
}

string Pet::getAge() const{
    return age;
}

string Pet::getGender() const{
    return gender;
}

string Pet::getVaccinated() const{
    return vaccinated;
}

string Pet::getStatus() const{
    return status;
}

void Pet::setStatus(string status){
    this->status = status;
}

void Pet::showInfo() const{
    cout << "宠物编号：" << id << endl;
    cout << "宠物名称：" << name << endl;
    cout << "宠物类型：" << type << endl;
    cout << "宠物年龄：" << age << endl;
    cout << "宠物性别：" << gender << endl;
    cout << "疫苗情况：" << vaccinated << endl;
    cout << "领养状态：" << status << endl;
    cout << "--------------------------------" << endl;
}

string Pet::getCareAdvice() const {
    return "请根据宠物的具体种类、年龄和身体情况进行日常照护。";
}