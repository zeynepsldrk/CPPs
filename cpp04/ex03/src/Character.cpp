#include "Character.hpp"

Character::Character() : name(), materiaHolder()
{
    std::cout << "Character constructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        inventory[i] = NULL;
        i++;
    }
}

Character::~Character()
{
    std::cout << "Character destructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        delete inventory[i];
        i++;
    }
}

Character::Character(const Character &other) : name(other.name), materiaHolder(other.materiaHolder)
{
    std::cout << "Character copy constructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        if (other.inventory[i])
            inventory[i] = other.inventory[i]->clone();
        else
            inventory[i] = NULL;
        i++;
    }
}

Character& Character::operator=(const Character &other)
{
    std::cout << "Character copy assignment operator called" << std::endl;
    if (this != &other)
    {
        int i = 0;
        while (i < 4)
        {
            delete inventory[i];
            inventory[i] = NULL;
            i++;
        }
        name = other.name;
        materiaHolder = other.materiaHolder;
        i = 0;
        while (i < 4)
        {
            if (other.inventory[i])
                inventory[i] = other.inventory[i]->clone();
            else
                inventory[i] = NULL;
            i++;
        }
    }
    return *this;
}

Character::Character(std::string const & name)
{
    std::cout << "Character constructor parameter called" << std::endl;
    this->name = name;
    int i = 0;
    while (i < 4)
    {
        inventory[i] = NULL;
        i++;
    }
}

std::string const & Character::getName() const
{
    return name;
}

void Character::equip(AMateria* m)
{
    if(m == NULL)
        return;
    int i = 0;
    while (i < 4)
    {
        if (inventory[i] == m)
            return;
        i++;
    }
    i = 0;
    while (i < 4)
    {
        if (inventory[i] == NULL)
        {
            materiaHolder.release(m);
            inventory[i] = m;
            return;
        }
        i++;
    }
}

void Character::unequip(int idx)
{
    if (idx >= 0 && idx < 4 && inventory[idx])
    {
        if (materiaHolder.add(inventory[idx]))
            inventory[idx] = NULL;
    }
}

void Character::use(int idx, ICharacter& target)
{
    if (idx >= 0 && idx < 4 && inventory[idx])
    {
        inventory[idx]->use(target);
    }
}
