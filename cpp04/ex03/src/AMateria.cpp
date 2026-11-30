#include "AMateria.hpp"

AMateria::AMateria()
{
    std::cout << "AMateria class' s constructor called." << std::endl;
    type = "";
}

AMateria::~AMateria()
{
    std::cout << "AMateria class' s destructor called." << std::endl;
}

AMateria::AMateria(const AMateria &other) : type(other.type)
{
    std::cout << "AMateria class' s copy constructor called." << std::endl;
}

AMateria& AMateria::operator=(const AMateria &other)
{
    std::cout << "AMateria class' s copy assignment function called." << std::endl;
    (void)other; //subjectte atama yapılırken type ın kopyalanmaması isteniyor
    return *this;
}

AMateria::AMateria(std::string const & type)
{
    std::cout << "AMateria class' s constructor with parameter called." << std::endl;
    this->type = type;
}

std::string const & AMateria::getType() const
{
    return type;
}

void AMateria::use(ICharacter& target)
{
    (void)target;
}
