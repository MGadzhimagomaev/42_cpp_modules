#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
    // AAnimal a;                          // doesn't compile: AAnimal is abstract
    // const AAnimal* x = new AAnimal();   // doesn't compile either

    std::cout << std::endl << "Subject test:" << std::endl << std::endl;
    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();
    delete j;//should not create a leak
    delete i;

    std::cout << std::endl << "Array test:" << std::endl << std::endl;
    const int count = 4;
    const AAnimal* animals[count];
    for (int k = 0; k < count; k++)
    {
        if (k < count / 2)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }
    std::cout << std::endl;
    for (int k = 0; k < count; k++)
        animals[k]->makeSound();
    std::cout << std::endl;
    for (int k = 0; k < count; k++)
        delete animals[k]; // deleted as AAnimals: Dog or Cat, then Brain, then AAnimal

    std::cout << std::endl << "Reference test:" << std::endl << std::endl;
    {
        Cat cat;
        const AAnimal& ref = cat; // a reference to an abstract class still works
        std::cout << ref.getType() << ": ";
        ref.makeSound();
    }

    std::cout << std::endl << "Deep copy test (copy constructor):" << std::endl << std::endl;
    {
        Dog a;
        a.setIdea(0, "chase the cat");
        Dog b(a);
        a.setIdea(0, "sleep");
        a.getIdea(0);
        b.getIdea(0); // still "chase the cat": b has its own Brain
    }

    std::cout << std::endl << "Deep copy test (copy assignment):" << std::endl << std::endl;
    {
        Cat x;
        x.setIdea(1, "eat the fish");
        Cat y;
        y = x;
        x.setIdea(1, "ignore the dog");
        x.getIdea(1);
        y.getIdea(1); // still "eat the fish": y has its own Brain
    }

    return 0;
}