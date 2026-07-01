#ifndef CONSOLEUI_H
#define CONSOLEUI_H

#include <string>
#include "model/Adopter.h"
#include "model/Admin.h"

using namespace std;

int inputInt(string message);
void adopterSession(const Adopter& adopter);
void adminSession(const Admin& admin);

#endif