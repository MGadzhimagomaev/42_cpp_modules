#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
    std::cout << "Brain copy constructor called" << std::endl;
    for(int i = 0; i < 100; i++)
        ideas[i] = other.ideas[i];
}

Brain& Brain::operator= (const Brain& other)
{
    std::cout << "Brain copy assign operator called" << std::endl;
    if (this != &other)
        for(int i = 0; i < 100; i++)
            ideas[i] = other.ideas[i];
    return *this;
}

Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}

void	Brain::setIdea(int i, const std::string& idea)
{
    if (!(i >= 0 && i < 100))
        std::cout << "Please select index between 0 and 99" << std::endl;
    else
    {
        ideas[i] = idea;
        std::cout << "Idea saved" << std::endl;
    }
}

void	Brain::getIdea(int i)
{
    if (!(i >= 0 && i < 100))
        std::cout << "Please select index between 0 and 99" << std::endl;
    else
        std::cout << "Idea #" << i << ": " << ideas[i] << std::endl;
}
