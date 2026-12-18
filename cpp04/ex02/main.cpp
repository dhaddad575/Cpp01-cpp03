#include "animal.hpp"
#include "dog.hpp"
#include "cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    Animal animal;
    Animal* animalPtr = new Animal();
    delete animalPtr;

    return 0;
}