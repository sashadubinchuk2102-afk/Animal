#include <iostream>
#include "Dog.h"
#include "Cat.h"
#include "Parrot.h"
using namespace std;

int main()
{
    Dog dog("Buddy", "Labrador");
    Cat cat("Milo", "Gray");
    Parrot parrot("Kesha", "Ara");

    dog.print();
    cout << endl;

    cat.print();
    cout << endl;

    parrot.print();
    cout << endl;
}
