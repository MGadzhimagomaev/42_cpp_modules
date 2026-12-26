#include "Cat.hpp"

Cat::Cat() : AAnimal()
{
    std::cout << "Cat default constructor called" << std::endl;
    type = "Cat";
    brain = new Brain();
}

Cat::Cat (const Cat& other) : AAnimal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    brain = new Brain(*other.brain);
}

Cat& Cat::operator= (const Cat& other)
{
        std::cout << "Cat copy assignment operator called" << std::endl;
        if (this != &other)
        {
            type = other.type;
            *brain = *other.brain;
        }
        return *this;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete brain;
}


void	Cat::makeSound() const
{
    std::cout << "Miau" << std::endl;
}

void Cat::setIdea(int i, const std::string& idea)
{
    brain->setIdea(i, idea);
}

void Cat::getIdea(int i)
{
    brain->getIdea(i);
}