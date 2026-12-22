#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal{
	public:
		void	makeSound() const;
		const Animal*	getType() const;

	protected:
		std::string type;
};

#endif