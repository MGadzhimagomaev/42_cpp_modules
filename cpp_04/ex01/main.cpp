#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
    std::cout << std::endl << "Subject test:" << std::endl << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    delete j;//should not create a leak
    delete i;

    std::cout << std::endl << "Array test:" << std::endl << std::endl;
    const int count = 4;
    const Animal* animals[count];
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
        delete animals[k]; // deleted as Animals: Dog or Cat, then Brain, then Animal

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

    std::cout << std::endl << "Index check test:" << std::endl << std::endl;
    {
        Dog d;
        d.setIdea(100, "too far");
        d.getIdea(-1);
    }

    return 0;
}