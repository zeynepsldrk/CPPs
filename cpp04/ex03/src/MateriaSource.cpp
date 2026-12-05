#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    std::cout << "MateriaSource constructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        this->materia[i] = NULL;
        i++;
    }
}

MateriaSource::~MateriaSource()
{
    std::cout << "MateriaSource destructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        if (this->materia[i] != NULL)
            delete this->materia[i];
        i++;
    }
}

MateriaSource::MateriaSource(const MateriaSource &other)
{
    std::cout << "MateriaSource copy constructor called" << std::endl;
    int i = 0;
    while (i < 4)
    {
        if (other.materia[i] != NULL)
            this->materia[i] = other.materia[i]->clone();
        else
            this->materia[i] = NULL;
        i++;
    }
}

MateriaSource& MateriaSource::operator=(const MateriaSource &other)
{
    std::cout << "MateriaSource assignment operator called" << std::endl;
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

void MateriaSource::learnMateria(AMateria* materia)
{
    if (materia == NULL)
        return;
    int i = 0;
    while (i < 4)
    {
        if (this->materia[i] == NULL)
        {
            this->materia[i] = materia->clone();
            break;
        }
        i++;
    }
    delete materia;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
    int i = 0;
    while (i < 4)
    {
        if(materia[i] != NULL)
        {
            if (materia[i]->getType() == type)
                return materia[i]->clone();
        }
        i++;
    }
    return 0;
}
