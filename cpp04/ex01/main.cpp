#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    {
        std::cout << "--- deep copy ---" << std::endl;
        Dog dog;
        dog.setIdea(0, "I want to play!");
        Dog dog2(dog);
        dog2.setIdea(1, "I want to eat!");
        std::cout << "Dog 1 idea 0: " << dog.getIdea(0) << std::endl;
        std::cout << "Dog 2 idea 0: " << dog2.getIdea(0) << std::endl;
        std::cout << "Dog 1 idea 1: " << dog.getIdea(1) << std::endl;
        std::cout << "Dog 2 idea 1: " << dog2.getIdea(1) << std::endl;
    }
    std::cout << "--- Animal Array ---" << std::endl;
    Animal *animals[4] = {new Dog(), new Cat(), new Dog(), new Cat()};
    for (int i = 0; i < 4; i++)
    {
        std::cout << "Animal " << i << " type: " << animals[i]->getType() << std::endl;
        animals[i]->makeSound();
    }
    for (int i = 0; i < 4; i++)
    {
        delete animals[i];
    }
    return 0;
}