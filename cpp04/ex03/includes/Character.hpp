#ifndef CHARACTER_HPP
#define CHARACTER_HPP


class Character : public ICharacter
{
    protected:
        std::string name;
        AMateria*  inventory[4];

    public:
        Character();
        ~Character();
        Character(const Character &other);
        Character& operator=(const Character &other);

        std::string getName() const;

};

#endif