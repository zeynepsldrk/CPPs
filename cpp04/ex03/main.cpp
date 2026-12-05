#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

void subjectTest()
{
    std::cout << "----- Subject Test -----\n" << std::endl;

    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);

    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;
}

void deepCopyTest()
{
    std::cout << "\n----- Deep Copy Test -----\n" << std::endl;

    Character bob("bob");
    Character *original = new Character("original");

    original->equip(new Ice());
    original->equip(new Cure());

    Character copy(*original);
    original->unequip(0);
    copy.use(0, bob);

    delete original;

    copy.use(1, bob);
    std::cout << copy.getName() << std::endl;

    Character jane("Jane");
    jane.equip(new Ice());
    jane.equip(new Ice());

    Character *anna = new Character("Anna");
    anna->equip(new Cure());
    jane = *anna;
    delete anna;
    jane.use(0, bob);
    jane.use(1, bob);
}

void cloneTest()
{
    std::cout << "\n----- Clone Test -----\n" << std::endl;

    Ice ice;
    Cure cure;

    AMateria *a = ice.clone();
    AMateria *b = cure.clone();

    std::cout << a->getType() << " " << b->getType() << std::endl;
    std::cout << (a != &ice) << " " << (b != &cure) << std::endl;

    Character Jane("Jane");
    a->use(Jane);
    b->use(Jane);

    delete a;
    delete b;
}

void sourceTest()
{
    std::cout << "\n----- MateriaSource Test -----\n" << std::endl;

    MateriaSource source;
    std::cout << (source.createMateria("ice") == 0) << std::endl;

    int i = 0;
    while (i < 4)
    {
        source.learnMateria(new Ice());
        i++;
    }
    source.learnMateria(new Cure());
    std::cout << (source.createMateria("cure") == 0) << std::endl;
    std::cout << (source.createMateria("bomb") == 0) << std::endl;

    
    MateriaSource *original = new MateriaSource();
    original->learnMateria(new Cure());

    MateriaSource copy(*original);
    copy.learnMateria(new Ice());

    ICharacter *user = new Character("A");
    user->equip(copy.createMateria("cure"));
    user->equip(copy.createMateria("ice"));
    user->equip(original->createMateria("ice"));
    user->use(0, *user);
    user->use(1, *user);
    user->use(2, *user);

    delete user;

    MateriaSource assigned;
    assigned = *original;
    delete original;

    ICharacter *user2 = new Character("B");
    user2->equip(assigned.createMateria("cure"));
    user2->use(0, *user2);

    delete user2;
}

void inventoryTest()
{
    std::cout << "\n----- Inventory Test -----\n" << std::endl;

    Character me("me");
    Character you("you");

    me.equip(new Ice());
    me.equip(new Cure());
    me.equip(new Ice());
    me.equip(new Cure());

    me.use(0, you);
    me.use(1, you);
    me.use(2, you);
    me.use(3, you);

    me.use(-1, you);
    me.use(4, you);
    me.use(100, you);

    me.unequip(-1);
    me.unequip(4);
    me.unequip(100);

    int i = 0;
    while (i < 4)
    {
        me.use(i, you);
        i++;
    }
}

void unequipTest()
{
    std::cout << "\n----- Unequip Test -----\n" << std::endl;

    Character tim("Tim");
    Character jim("Jim");

    AMateria *m = new Ice();
    tim.equip(m);
    tim.equip(m);
    tim.equip(new Ice());
    tim.unequip(0);
    tim.unequip(0);
    tim.use(0, jim);
    m->use(jim);

    tim.equip(new Cure());
    tim.use(0, jim);
    tim.use(1, jim);
}

void storyLine()
{
    std::cout << "\n----- Story Line -----\n" << std::endl;

    /*İki karakter listesi oluşturalım bunlar ayrı takımlar her takımda bir şifacı bir de savaşçı var bunların birbiriyle etkileşimi olacak
    Bırakılan materiaları diğer takımdan kişiler alabilecek.*/

    ICharacter *healer[2] = {new Character("Healer1"), new Character("Healer2")};
    ICharacter *warrior[2] = {new Character("Warrior1"), new Character("Warrior2")};
    
    IMateriaSource *source = new MateriaSource();
    source->learnMateria(new Ice());
    source->learnMateria(new Cure());

    AMateria *materia1 = source->createMateria("ice");
    AMateria *materia2 = source->createMateria("cure");

    healer[0]->equip(materia2);
    healer[1]->equip(materia2->clone());
    warrior[0]->equip(materia1);
    AMateria *materia3 = materia1->clone();
    warrior[1]->equip(materia1->clone());

    healer[0]->use(0, *warrior[0]);
    healer[1]->use(0, *warrior[1]);

    warrior[0]->use(0, *warrior[1]);
    warrior[1]->use(0, *warrior[0]);

    warrior[1]->equip(materia3);
    warrior[0]->unequip(0);
    warrior[1]->unequip(1);
    warrior[1]->equip(materia3);

    warrior[0]->use(0, *warrior[1]);
    warrior[1]->use(0, *warrior[0]);
    warrior[1]->use(1, *warrior[0]);
    warrior[1]->use(2, *warrior[0]);

    delete source;
    delete healer[0];
    delete healer[1];
    delete warrior[0];
    delete warrior[1];

    std::cout << "\n----- End of Story Line -----\n" << std::endl;
}


int main()
{
    subjectTest();
    deepCopyTest();
    cloneTest();
    sourceTest();
    inventoryTest();
    unequipTest();
    storyLine();

    return 0;
}