#include "model/User.h"

User::User(){
    id = 0;
    username = "";
    password = "";
}

User::User(int id,string username,string password){
    this->id = id;
    this->username = username;
    this->password = password;
}

int User::getId() const{
    return id;
}

string User::getUsername() const{
    return username;
}

string User::getPassword() const{
    return password;
}
bool User::checkPassword(string pwd) const{
    return password == pwd;
}