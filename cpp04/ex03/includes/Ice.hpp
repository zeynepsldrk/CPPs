#ifndef ICE_HPP
#define ICE_HPP

class Ice : public AMateria
{
    public:
        Ice();
        ~Ice();
        Ice(const Ice &other);
        Ice& operator=(const Ice &other);

        Ice(std::string const & type);
        virtual Ice* clone();
};

#endif