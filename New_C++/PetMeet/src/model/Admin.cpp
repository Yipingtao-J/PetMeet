#include "model/Admin.h"
Admin::Admin():User(){
}

Admin::Admin(int id,string username,string password):User(id,username,password){
}

void Admin::showMenu() const{
    cout << "========== 管理员中心 ==========" << endl;
    cout << "当前管理员："  << username << endl;
    cout << "1.添加宠物信息" << endl;
    cout << "2.查看全部宠物" << endl;
    cout << "3.审核领养申请" << endl;
    cout << "4.查看申请记录" << endl;
    cout << "5.修改宠物状态" << endl;
    cout << "6.删除宠物信息" << endl;
    cout << "0.返回主菜单" << endl;
}

string Admin::getRole() const{
    return "管理员";
}