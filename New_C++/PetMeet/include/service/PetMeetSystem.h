#ifndef PETMEETSYSTEM_H
#define PETMEETSYSTEM_H

#include <vector>
#include "model/Pet.h"
#include "model/Adopter.h"
#include "model/Admin.h"
#include "model/Application.h"

using namespace std;

extern vector<Adopter> adopters;
extern vector<Pet> pets;
extern vector<Application> applications;
extern Admin admin;

extern int nextUserId;
extern int nextPetId;
extern int nextApplicationId;

#endif