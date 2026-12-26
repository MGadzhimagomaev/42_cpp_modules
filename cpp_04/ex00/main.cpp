#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << std::endl << "Subject test:" << std::endl << std::endl;
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();

	std::cout << std::endl << "Delete through Animal* test:" << std::endl << std::endl;
	delete meta;
    delete j; // virtual ~Animal(): Dog's destructor runs first
    delete i;

    std::cout << std::endl << "Wrong test:" << std::endl << std::endl;
	const WrongAnimal* w = new WrongAnimal();
	std::cout << w->getType() << " " << std::endl;
	delete w;

	 std::cout << std::endl << "Wrong test, called directly:" << std::endl << std::endl;
    {
        WrongCat wc;
        wc.makeSound(); // called on the real object: the WrongCat sound
    } // wc is destroyed here, at the closing brace

    std::cout << std::endl << "Reference test:" << std::endl << std::endl;
    {
        Dog dog;
        const Animal& ref = dog;
        ref.makeSound(); // virtual works through references too
    }

    std::cout << std::endl << "Copy test:" << std::endl << std::endl;
    {
        Dog a;
        Dog b(a);
        Dog c;
        c = a;
        std::cout << b.getType() << " " << c.getType() << std::endl;
        b.makeSound();
    }
	return 0;
}