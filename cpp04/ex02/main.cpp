#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"


/*virtual ile pointer'ın türüne değil, gösterdiği gerçek nesnenin türüne bakarak hangi fonksiyonun çalışacağını belirleniyor*/
/*polimorfiim ile nesnenin ne olduğunu bilmek zorunda kalmadan onun ortak özelliklerini ve davranışlarını kullanabiliyoruz.
Kod belirli bir sınıfa bağımlı kalmaz*/


int main()
{
    /*AAnimal a;
    a.makeSound();*/

    AAnimal *b = new Cat(); //her cat bir animaldir demenin cpp hali
    b->makeSound();

    std::cout << "\n------------------------------" << std::endl;

    //BRAİN SINIFININ ÇALIŞMASI TEST EDİLDİ
    Brain brain1;
    int i = 0;
    while(i < 5)
    {
        brain1.ideas[i] = "for brain's brain";
        std::cout << brain1.ideas[i] << std::endl;
        i++;
    }
    std::cout << brain1.ideas[i] << std::endl;

    std::cout << "\n------------------------------" << std::endl;

    //WRONGANİMAL İLE VİRTUAL KULLANILMADIĞI DURUMUN TESTİ
    WrongAnimal *k = new WrongCat();
    k->makeSound();
    delete k;

    std::cout << "\n------------------------------" << std::endl;

    //CAT SINIFI İÇİN COPY CONSTRUCTOR DEEP COPY TEST
    Cat cat1;

    cat1.setIdeas(0, "I think Im going to throw this jar down");

    Cat cat2(cat1);

    std::cout << "\nCat1 idea: " << cat1.getIdeas(0) << std::endl;
    std::cout << "Cat2 idea: " << cat2.getIdeas(0) << std::endl;

    cat1.setIdeas(0, "I think Im going to sleep");

    std::cout << "\nAfter changing Cat1:" << std::endl;

    std::cout << "Cat1 idea: " << cat1.getIdeas(0) << std::endl;
    std::cout << "Cat2 idea: " << cat2.getIdeas(0) << std::endl;

    std::cout << "\n------------------------------" << std::endl;

    //DOG SINIFI İÇİN COPY ASSİGMENT DEEP COPY TEST
    Dog dog3;
    Dog dog4;

    dog3.setIdeas(0, "Im going to run away from home");
    dog4.setIdeas(0, "Im hungryy");

    std::cout << "Dog4 idea: " << dog4.getIdeas(0) << std::endl;
    dog4 = dog3;

    std::cout << "\nDog3 idea: " << dog3.getIdeas(0) << std::endl;
    std::cout << "Dog4 idea: " << dog4.getIdeas(0) << std::endl;

    dog3.setIdeas(0, "Ive changed my mind, forget it");

    std::cout << "\nAfter changing Dog3:" << std::endl;

    std::cout << "Dog3 idea: " << dog3.getIdeas(0) << std::endl;
    std::cout << "Dog4 idea: " << dog4.getIdeas(0) << std::endl;

    std::cout << "\n------------------------------" << std::endl;

    //SUBJECT GEREKSİMİ İLE ANİMAL ARRAYI OLUŞTURUP YARISINI DOG DİĞER YARISINI CAT NESNESİ OLARAK ATANDI
    AAnimal *array[8];
    i = 0;
    while (i < 8)
    {
        if(i <= 3)
            array[i] = new Dog();
        else
            array[i] = new Cat();
        i++;
    }

    i = 0;
    while (i < 8)
    {
        std::cout << array[i]->getType() << ": ";
        array[i]->makeSound();
        i++;
    }

    std::cout << "\nDELETING" << std::endl;

    delete b;

    i = 0;
    while (i < 8)
    {
        delete array[i];
        i++;
    }

    return 0;
}