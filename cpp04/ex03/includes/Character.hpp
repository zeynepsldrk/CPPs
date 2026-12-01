#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "ICharacter.hpp"
#include "MateriaHolder.hpp"
#include <iostream>

class Character : public ICharacter
{
    protected:
        std::string name;
        AMateria*  inventory[4];
        MateriaHolder materiaHolder;

    public:
        Character();
        ~Character();
        Character(const Character &other);
        Character& operator=(const Character &other);

        Character(std::string const & name);

        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);

};

#endif