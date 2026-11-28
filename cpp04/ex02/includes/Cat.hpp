#ifndef CAT_HPP
#define CAT_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat : public AAnimal
{
    private:
        Brain* catBrain;

    public:
        Cat();
        ~Cat();
        Cat(const Cat &other);
        Cat &operator=(const Cat &other);

        void setIdeas(int index, std::string idea);
        std::string getIdeas(int index) const;
        void makeSound() const;

        
};

#endif