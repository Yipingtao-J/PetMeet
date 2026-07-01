#ifndef PETSERVICE_H
#define PETSERVICE_H

#include "model/Pet.h"

void showAllPets();
Pet* findPetById(int petId);
void searchPet();
void showCareAdvice();
void updatePetStatus();
void deletePet();

#endif