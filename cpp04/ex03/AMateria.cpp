#include "AMateria.hpp"

AMateria::AMateria() : type("") {}

AMateria::AMateria(std::string const &type) : type(type) {}

AMateria::AMateria(AMateria const &other) : type(other.type) {}

AMateria &AMateria::operator=(AMateria const &other)
{
    (void)other;
    return *this;
}

AMateria::~AMateria() {}

const std::string &AMateria::getType() const
{
    return type;
}

void AMateria::use(ICharacter &target)
{
    (void)target;
}