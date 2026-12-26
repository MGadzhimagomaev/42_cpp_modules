#ifndef DOG_HPP
#define DOG_HPP

#include <iostream>
#include <string>
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal
{
	public:
		Dog();
		Dog(const Dog& other);
		Dog& operator= (const Dog& other);
		~Dog();
		void	makeSound() const;
		void	setIdea(int i, const std::string& idea);
		void	getIdea(int i);

	private:
		Brain* brain;
};

#endif