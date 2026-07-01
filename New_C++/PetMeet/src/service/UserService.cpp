#include <iostream>
#include "service/UserService.h"
#include "service/PetMeetSystem.h"
#include "ui/ConsoleUI.h"
#include "storage/UserFileManager.h"

using namespace std;

void registerAdopter(){
    string username,password;

    cout << "请输入用户名：";
    cin >> username;

    for(const Adopter& adopter : adopters){
        if(adopter.getUsername() == username){
            cout << "用户名已存在，请重新输入！" << endl;
            return;
        }
    }

    cout << "请输入密码：";
    cin >> password;

    Adopter newAdopter(nextUserId,username,password);
    adopters.push_back(newAdopter);
    nextUserId++;

    saveUsers();

    cout << "注册成功！" << endl;
}

void loginAdopter(){

    string username,password;

    cout << "请输入用户名：";
    cin >> username;

    cout << "请输入密码：";
    cin >> password;

    for(const auto& adopter : adopters){
        if(adopter.getUsername() == username && adopter.checkPassword(password)){
            cout << "登录成功！欢迎你" << username << endl;
            adopterSession(adopter);
            return;
        }
    }
    cout << "用户名或密码错误，请重新输入！" << endl;
}

void loginAdmin(){
    string username,password;

    cout << "请输入管理员用户名：";
    cin >> username;

    cout << "请输入管理员密码：";
    cin >> password;
    if(admin.getUsername() == username && admin.checkPassword(password)){
        cout << "登录成功！欢迎你" << username << endl;
        adminSession(admin);
    }
    else{
        cout << "用户名或密码错误，请重新输入！" << endl;
    }
}