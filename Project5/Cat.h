#pragma once
#include "HomeAnimal.h"

class Cat : public HomeAnimal
{
public:
    Cat(const string& name, const string& color)
        : HomeAnimal(name, "Color: " + color) {
    }
};
