#ifndef CURE_HPP
#define CURE_HPP

class Cure: public AMateria
{
    public:
        Cure();
        ~Cure();
        Cure(const Cure &other);
        Cure& operator=(const Cure &other);

        Cure(std::string const & type);
        virtual Cure* clone();
};

#endif