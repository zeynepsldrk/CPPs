#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
    std::cout << "----- Make Materia Source -----\n" << std::endl;
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    src->learnMateria(new Ice());

    std::cout << "----- Make Materia Clone Tests -----\n" << std::endl;
    std::cout << "----- Show Materia Inside -----\n" << std::endl;
    std::cout << "----- Show Materia Inside After Unequip -----\n" << std::endl;
    std::cout << "----- Show MateriaHolder Inside -----\n" << std::endl;

    /*Ice ve Cure oluşturup clone testini yap
    MateriaSource dört Materia sınırını test et
    Bilinmeyen type için createMateria 0 dönüyor mu kontrol et
    Character dört slot doluyken beşinci equip testini yap
    Geçersiz index ile use ve unequip testini yap
    Character copy constructor ve assignment deep copy testi
    Unequip edilen nesnenin silinmediğini ve sahipliğinin korunduğunu test et*/

    std::cout << "----- Make Character -----\n" << std::endl;
    ICharacter* me = new Character("me");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    tmp = src->createMateria("bomb");
    me->equip(tmp);
    me->equip(src->createMateria("cure"));

    std::cout << "----- Use the materia -----\n" << std::endl;
    ICharacter* bob = new Character("bob");
    Character* jim = new Character("jim");
    me->use(0, *bob);
    me->use(1, *bob);
    me->use(2, *jim);
    me->use(3, *jim);

    std::cout << "----- Unequip the materia -----\n" << std::endl;
    me->unequip(0);
    me->unequip(1);
    me->unequip(2);
    me->unequip(3);
    me->unequip(4);

    std::cout << "----- Deep Copy -----\n" << std::endl;
    ICharacter* copyMe = new Character(me);
    std::cout << copyMe->getName() << std::endl;
    std::cout << me->getName() << std::endl;

    std::cout << "----- Delete Everything -----\n" << std::endl;
    delete bob;
    delete jim;
    delete me;
    delete copyMe;
    delete src;
    return 0;
}