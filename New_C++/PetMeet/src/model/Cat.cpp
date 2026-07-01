#include "model/Cat.h"
Cat::Cat() : Pet() {
}

Cat::Cat(int id, string name, string type, string age, string gender, string vaccinated, string status)
    : Pet(id, name, type, age, gender, vaccinated, status) {
}

string Cat::getCareAdvice() const {
    return "猫咪需要准备猫砂盆、猫抓板、饮水点，并注意新环境应激、封窗防护和泌尿健康。";
}