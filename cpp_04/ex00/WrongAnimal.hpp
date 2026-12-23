#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>
#include <string>

class WrongAnimal
{
	public:
		WrongAnimal();
		WrongAnimal(const WrongAnimal& other);
		WrongAnimal& operator= (const WrongAnimal& other);
		~WrongAnimal();
		void				makeSound() const;
		const WrongAnimal*	getType() const;

	protected:
		std::string type;
};

#endif