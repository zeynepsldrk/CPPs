#include "Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat constructor called" << std::endl;
    type = "Cat";
    catBrain = new Brain();
    if (catBrain != NULL)
        std::cout << "Cat's brain created succesfully." << std::endl;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete catBrain;
}

Cat::Cat(const Cat &other) : AAnimal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    catBrain = new Brain(*other.catBrain);
}

Cat& Cat::operator=(const Cat &other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other)
    {
        AAnimal::operator=(other);
        delete catBrain; //pointer başka bi nesneyi göstreceği için eski
        //nesneyi silmek gerekli. Aslında iki pointer aynı nesneyi gösterebilir
        //ancak bu durumda diğer pointer tarafından nesne değiştirilme riskine sahip olur.
        catBrain = new Brain(*other.catBrain);
    }
    return *this;
}

void Cat::setIdeas(int index, std::string idea)
{
    if (index < 0 || index >= 100)
        return;
    catBrain->ideas[index] = idea;
}

std::string Cat::getIdeas(int index) const
{
    if (index < 0 || index >= 100)
        return "";
    return catBrain->ideas[index];
}

void Cat::makeSound() const
{
    std::cout << "Meoww" << std::endl;
}
