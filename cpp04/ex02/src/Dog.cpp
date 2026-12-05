#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog constructor called" << std::endl;
    type = "Dog";
    dogBrain = new Brain();
    if (dogBrain != NULL)
        std::cout << "Dog's brain created succesfully." << std::endl;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
    delete dogBrain;
}

Dog::Dog(const Dog &other) : AAnimal(other)
{
    std::cout << "Dog copy constructor called" << std::endl;
    dogBrain = new Brain(*other.dogBrain);
}

Dog& Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &other)
    {
        AAnimal::operator=(other);
        delete dogBrain;
        dogBrain = new Brain(*other.dogBrain);
    }
    return *this;
}

void Dog::setIdeas(int index, std::string idea)
{
    if (index < 0 || index >= 100)
        return;
    dogBrain->ideas[index] = idea;
}

std::string Dog::getIdeas(int index) const
{
    if (index < 0 || index >= 100)
        return "";
    return dogBrain->ideas[index];
}

void Dog::makeSound() const
{
    std::cout << "Wooff" << std::endl;
}
