#include "MateriaSource.hpp"
#include "AMateria.hpp"

MateriaSource::MateriaSource()
{
    for (int i = 0; i < 4; i++)
        templates[i] = 0;
}

MateriaSource::MateriaSource(const MateriaSource& other)
{
    for (int i = 0; i < 4; i++)
    {
        if (other.templates[i])
            templates[i] = other.templates[i]->clone();
        else
            templates[i] = 0;
    }
}

MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
    if (this != &other)
    {
        for (int i = 0; i < 4; i++)
        {
            if (templates[i])
                delete templates[i];
            templates[i] = 0;
            if (other.templates[i])
                templates[i] = other.templates[i]->clone();
        }
    }
    return *this;
}

MateriaSource::~MateriaSource()
{
    for (int i = 0; i < 4; i++)
    {
        if (templates[i])
            delete templates[i];
    }
}

void MateriaSource::learnMateria(AMateria* materia)
{
    if (materia == 0)
        return;
    
    for (int i = 0; i < 4; i++)
    {
        if (templates[i] == materia)
            return;
    }

    for (int i = 0; i < 4; i++)
    {
        if (templates[i] == 0)
        {
            templates[i] = materia;
            return;
        }
    }
}

AMateria* MateriaSource::createMateria(const std::string& type)
{
    for (int i = 0; i < 4; i++)
    {
        if (templates[i] && templates[i]->getType() == type)
            return templates[i]->clone();
    }
    return 0;
}