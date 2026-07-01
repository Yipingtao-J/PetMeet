#ifndef ADOPTIONSERVICE_H
#define ADOPTIONSERVICE_H

#include <string>
#include "model/Adopter.h"

using namespace std;

void submitApplications(const Adopter& adopter);
int doAdoptionQuiz(string petType);
void showMyApplications(const Adopter& adopter);
void showAllApplications();
void reviewApplications();

#endif