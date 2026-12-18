#include "Character.hpp"
#include "AMateria.hpp"
#include <iostream>

Character::Character() : name("Unknown")
{
    for (int i = 0; i < 4; ++i)
        inventory[i] = 0;
}

Character::Character(const std::string& name) : name(name)
{
    for (int i = 0; i < 4; ++i)
        inventory[i] = 0;
}

const std::string& Character::getName() const
{
    return name;
}

void Character::equip(AMateria* m)
{
    if (m == 0)
        return;

    for (int i = 0; i < 4; ++i)
    {
        if (inventory[i] == m)
            return;
    }

    for (int i = 0; i < 4; ++i)
    {
        if (inventory[i] == 0)
        {
            inventory[i] = m;
            return;
        }
    }
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx >= 4)
        return;

    inventory[idx] = 0;
}

void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx >= 4 || inventory[idx] == 0)
        return;

    inventory[idx]->use(target);
}

Character::~Character()
{
    for (int i = 0; i < 4; ++i)
        delete inventory[i];
}

Character::Character(const Character& other) : name(other.name)
{
    for (int i = 0; i < 4; ++i)
    {
        if (other.inventory[i] != 0)
            inventory[i] = other.inventory[i]->clone();
        else
            inventory[i] = 0;
    }
}

Character& Character::operator=(const Character& other)
{
    if (this != &other)
    {
        name = other.name;

        for (int i = 0; i < 4; ++i)
        {
            delete inventory[i];
            inventory[i] = 0;
        }

        for (int i = 0; i < 4; ++i)
        {
            if (other.inventory[i])
                inventory[i] = other.inventory[i]->clone();
        }
    }
    return *this;
}