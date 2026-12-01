#include "MateriaHolder.hpp"

MateriaHolder::MateriaHolder()
{
    int i = 0;
	while (i < 4)
        materia[i] = NULL;
}

MateriaHolder::~MateriaHolder()
{
    int i = 0;
	while (i < 4)
        delete materia[i];
}

MateriaHolder::MateriaHolder(const MateriaHolder &other)
{
    for (int i = 0; i < 4; i++)
        materia[i] = other.materia[i];
}

MateriaHolder& MateriaHolder::operator=(const MateriaHolder &other)
{
    if (this != &other)
    {
        for (int i = 0; i < 4; i++)
            delete materia[i];
        for (int i = 0; i < 4; i++)
            materia[i] = other.materia[i];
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