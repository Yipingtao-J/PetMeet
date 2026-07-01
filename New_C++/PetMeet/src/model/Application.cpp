#include "model/Application.h"

Application::Application(){
    id = 0;
    adopterId = 0;
    petId = 0;

    phone = "";
    petExperience = "";
    personality = "";
    otherPets = "";
    salaryLevel = "";
    address = "";
    housingType = "";
    familyAgreement = "";
    spareTime = "";
    housePhoto = "";
    quizScore = 0;
    status = "待审核";
}

Application::Application(int id, int adopterId, int petId,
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
                         string status){
    this->id = id;
    this->adopterId = adopterId;
    this->petId = petId;

    this->phone = phone;
    this->petExperience = petExperience;
    this->personality = personality;
    this->otherPets = otherPets;
    this->salaryLevel = salaryLevel;
    this->address = address;
    this->housingType = housingType;
    this->familyAgreement = familyAgreement;
    this->spareTime = spareTime;
    this->housePhoto = housePhoto;
    this->quizScore = quizScore;
    this->status = status;
}

int Application::getId() const{
    return id;
}

int Application::getAdopterId() const{
    return adopterId;
}

int Application::getPetId() const{
    return petId;
}

string Application::getPhone() const {
    return phone;
}

string Application::getPetExperience() const {
    return petExperience;
}

string Application::getPersonality() const {
    return personality;
}

string Application::getOtherPets() const {
    return otherPets;
}

string Application::getSalaryLevel() const {
    return salaryLevel;
}

string Application::getAddress() const {
    return address;
}

string Application::getHousingType() const {
    return housingType;
}

string Application::getFamilyAgreement() const {
    return familyAgreement;
}

string Application::getSpareTime() const {
    return spareTime;
}

string Application::getHousePhoto() const {
    return housePhoto;
}

string Application::getStatus() const{
    return status;
}

int Application::getQuizScore()const{
    return quizScore;
}

void Application::setStatus(string status){
    this->status = status;
}

void Application::showInfo() const{
    cout << "申请编号：" << id << endl;
    cout << "领养人编号：" << adopterId << endl;
    cout << "宠物编号：" << petId << endl;
    cout << "联系电话：" << phone << endl;
    cout << "是否有养宠经历：" << petExperience << endl;
    cout << "本人性格：" << personality << endl;
    cout << "家中是否还有其他小动物：" << otherPets << endl;
    cout << "薪资水平：" << salaryLevel << endl;
    cout << "居住地址：" << address << endl;
    cout << "住房情况：" << housingType << endl;
    cout << "家人/室友是否同意：" << familyAgreement << endl;
    cout << "每日可陪伴时间：" << spareTime << endl;
    cout << "居住环境照片路径：" << housePhoto << endl;
    cout << "领养知识测验得分：" << quizScore << "分" << endl;
    cout << "审核状态：" << status << endl;
    cout << "--------------------------------" << endl;

}