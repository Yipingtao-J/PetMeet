#include "model/Dog.h"

Dog::Dog() : Pet() {
}

Dog::Dog(int id, string name, string type, string age, string gender, string vaccinated, string status)
    : Pet(id, name, type, age, gender, vaccinated, status) {
}

string Dog::getCareAdvice() const {
    return "狗狗需要规律遛弯、牵引外出、适量运动，并注意疫苗、驱虫和社会化训练。";
}