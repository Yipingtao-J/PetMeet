#include "model/Adopter.h"
Adopter::Adopter() : User(){
    creditScore = 100;
}

Adopter::Adopter(int id,string username,string password,int creditScore) : User(id,username,password){
    this->creditScore = creditScore;
}

int Adopter::getCreditScore() const{
    return creditScore;
}

void Adopter::showMenu() const{
    cout << "========== 领养人中心 ==========" << endl;
    cout << "当前用户：" << username << endl;
    cout << "当前信用分：" << creditScore << endl;
    cout << "1.浏览宠物信息" << endl;
    cout << "2.搜索宠物" << endl;
    cout << "3.查看宠物照护建议" << endl;
    cout << "4.提交领养申请" << endl;
    cout << "5.查看我的申请记录" << endl;
    cout << "0.返回主菜单" << endl;
}

string Adopter::getRole() const{
    return "领养人";
}