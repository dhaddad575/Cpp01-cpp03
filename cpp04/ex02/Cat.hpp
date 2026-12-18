#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat: public Animal
{
    private:
        Brain* brain;
    public:
        Cat();
        Cat(const Cat& Other);
        Cat& operator=(const Cat& other);
        virtual ~Cat();

        virtual void makeSound() const;

        void setIdea(int index, std::string idea);
        const std::string& getIdea(int index) const;
};

#endif
