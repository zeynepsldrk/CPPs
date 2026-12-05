#ifndef MATERIAHOLDER_HPP
#define MATERIAHOLDER_HPP

#include "AMateria.hpp"

class MateriaHolder
{
    private:
        AMateria* materia[7];
		
    public:
        MateriaHolder();
        ~MateriaHolder();
        MateriaHolder(const MateriaHolder &other);
        MateriaHolder& operator=(const MateriaHolder &other);

        void release(AMateria* m);
        bool add(AMateria* m);

};


#endif