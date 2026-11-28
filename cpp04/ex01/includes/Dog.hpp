#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
    private:
        Brain* dogBrain;
        
    public:
        Dog();
        ~Dog();
        Dog(const Dog &other);
        Dog &operator=(const Dog &other);

        void setIdeas(int index, std::string idea);
        std::string getIdeas(int index) const;
        void makeSound() const;
};

#endif