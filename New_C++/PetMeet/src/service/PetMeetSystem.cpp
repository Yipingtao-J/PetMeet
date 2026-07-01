#include "service/PetMeetSystem.h"

vector<Adopter> adopters;
vector<Pet> pets;
vector<Application>applications;
Admin admin(0,"admin","123456");

int nextUserId = 1;
int nextPetId = 1;
int nextApplicationId = 1;
