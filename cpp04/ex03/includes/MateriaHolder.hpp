#ifndef MATERIAHOLDER_HPP
#define MATERIAHOLDER_HPP

#include "AMateria.hpp"

class MateriaHolder
{
    private:
        AMateria* materia[4];
		
    public:
        MateriaHolder();
        ~MateriaHolder();
        MateriaHolder(const MateriaHolder &other);
        MateriaHolder& operator=(const MateriaHolder &other);

        AMateria* getMateria(int idx) const;
        void setMateria(int idx, AMateria* m);

};


#endif