#pragma once
#include "HomeAnimal.h"

class Dog : public HomeAnimal
{
public:
    Dog(const string& name, const string& breed)
        : HomeAnimal(name, "Breed: " + breed) {
    }
};


