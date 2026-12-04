#include "MateriaHolder.hpp"

MateriaHolder::MateriaHolder()
{
    std::cout << "MateriaHolder constructor called" << std::endl;
    int i = 0;
	while (i < 4)
    {
        materia[i] = NULL;
        i++;
    }
}

MateriaHolder::~MateriaHolder()
{
    std::cout << "MateriaHolder destructor called" << std::endl;
    int i = 0;
	while (i < 4)
    {
        delete materia[i];
        i++;
    }
}

MateriaHolder::MateriaHolder(const MateriaHolder &other)
{
    std::cout << "MateriaHolder copy constructor called" << std::endl;
    int i = 0;
    while (i < 4)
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
        while (i < 4)
        {
            delete materia[i];
            materia[i] = NULL;
            i++;
        }
        i = 0;
        while (i < 4)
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

AMateria* MateriaHolder::getMateria(int idx) const
{
    return materia[idx];
}
        
void MateriaHolder::setMateria(int idx, AMateria* m)
{
	if (idx >= 0 && idx < 4)
	{
		delete materia[idx];
		materia[idx] = m;
	}
}