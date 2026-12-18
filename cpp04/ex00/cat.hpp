#ifndef CAT_HPP
#define CAT_HPP

#include "animal.hpp"
class Cat: public Animal
{
    public:
        Cat();
        Cat(const Cat& Other);
        Cat& operator=(const Cat& other);
        virtual ~Cat();

        virtual void makeSound() const;
};

#endif
