#pragma once
#include "HomeAnimal.h"

class Parrot : public HomeAnimal
{
public:
    Parrot(const string& name, const string& type)
        : HomeAnimal(name, "Type: " + type) {
    }
};

