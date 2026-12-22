#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>
#include <string>

class WrongAnimal{
	public:
		void				makeSound() const;
		const WrongAnimal*	getType() const;

	protected:
		std::string type;
};

#endif