#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal
{
	public:
		Animal();
		Animal(const Animal& other);
		Animal& operator= (const Animal& other);
		~Animal();
		void	makeSound() const;
		const Animal*	getType() const;

	protected:
		std::string type;
};

#endif