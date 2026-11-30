#include "Character.hpp"

Character::Character() : name()
{
    std::cout << "Character constructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        invontery[i] = NULL;
        i++;
    }
}

Character::~Character()
{
    std::cout << "Character destructor called" << std::endl;
}

Character::Character(const Character &other) //?
{
    std::cout << "Character copy constructor called" << std::endl;
}

Character& Character::operator=(const Character &other) //?
{
    std::cout << "Character copy assignment operator called" << std::endl;
    if (this != &other)
    
    return *this;
}

std::string const & getName()
{

}

void equip(AMateria* m)
{

}

void unequip(int idx)
{

}

void use(int idx, ICharacter& target)
{
    
}
