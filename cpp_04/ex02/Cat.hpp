#ifndef CAT_HPP
#define CAT_HPP

#include <iostream>
#include <string>
#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat : public AAnimal
{
	public:
		Cat();
		Cat(const Cat& other);
		Cat& operator= (const Cat& other);
		~Cat();
		void	makeSound() const;
		void	setIdea(int i, const std::string& idea);
		void	getIdea(int i);

	private:
		Brain* brain;
};

#endif