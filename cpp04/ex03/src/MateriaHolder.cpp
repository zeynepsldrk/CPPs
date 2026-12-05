#include "MateriaHolder.hpp"

MateriaHolder::MateriaHolder()
{
    std::cout << "MateriaHolder constructor called" << std::endl;
    int i = 0;
	while (i < 7)
    {
        materia[i] = NULL;
        i++;
    }
}

MateriaHolder::~MateriaHolder()
{
    std::cout << "MateriaHolder destructor called" << std::endl;
    int i = 0;
	while (i < 7)
    {
        delete materia[i];
        i++;
    }
}

MateriaHolder::MateriaHolder(const MateriaHolder &other)
{
    std::cout << "MateriaHolder copy constructor called" << std::endl;
    int i = 0;
    while (i < 7)
    {
        if (other.materia[i])
            materia[i] = other.materia[i]->clone();
        else
            materia[i] = NULL;
        i++;
    }
}

MateriaHolder& MateriaHolder::operator=(const MateriaHolder &other)
{
    std::cout << "MateriaHolder copy assignment operator called" << std::endl;
    if (this != &other)
    {
        int i = 0;
        while (i < 7)
        {
            delete materia[i];
            materia[i] = NULL;
            i++;
        }
        i = 0;
        while (i < 7)
        {
            if (other.materia[i])
                materia[i] = other.materia[i]->clone();
            else
                materia[i] = NULL;
            i++;
        }
    }
    return *this;
}

void MateriaHolder::release(AMateria* m)
{
    int i = 0;
    while (i < 7)
    {
        if (materia[i] == m)
        {
            materia[i] = NULL;
            return;
        }
        i++;
    }
}
        
bool MateriaHolder::add(AMateria* m)
{
    int i = 0;
    while (i < 7)
    {
        if (materia[i] == NULL)
        {
            materia[i] = m;
            return true;
        }
        i++;
    }
    std::cout << "MateriaHolder is full." << std::endl;
    return false;
}
