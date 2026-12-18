#include "animal.hpp"
#include "dog.hpp"
#include "cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
    const Animal* animal = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();
    const WrongAnimal* wrongCat = new WrongCat();

    std::cout << "\n--- Types ---" << std::endl;
    std::cout << animal->getType() << std::endl;
    std::cout << dog->getType() << std::endl;
    std::cout << cat->getType() << std::endl;
    std::cout << wrongCat->getType() << std::endl;

    std::cout << "\n--- Sounds ---" << std::endl;
    animal->makeSound();
    dog->makeSound();
    cat->makeSound();
    wrongCat->makeSound();

    std::cout << "\n--- Destruction ---" << std::endl;
    delete animal;
    delete dog;
    delete cat;
    delete wrongCat;

    return 0;
}