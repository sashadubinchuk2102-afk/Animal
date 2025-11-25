#pragma once
#include <iostream>
using namespace std;

class HomeAnimal
{
protected:
    string name;
    string info;
public:
    HomeAnimal(const string& name, const string& info)
        : name(name), info(info) {
    }

    void print() const {
        cout << "Name: " << name << "\nInfo: " << info << endl;
    }
};


