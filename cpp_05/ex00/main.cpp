#include "Bureaucrat.hpp"

int	main()
{
	Bureaucrat a;
	std::cout<< "Name: " << a.getName() << std::endl << "Grade: " << a.getGrade() << std::endl;
	a.decrementGrade();
	a.incrementGrade();
	std::cout<< "Name: " << a.getName() << std::endl << "Grade: " << a.getGrade() << std::endl << std::endl;

	Bureaucrat b("Test", 1);
	std::cout<< "Name: " << b.getName() << std::endl << "Grade: " << b.getGrade() << std::endl;
	b.incrementGrade();
	b.decrementGrade();
	std::cout<< "Name: " << b.getName() << std::endl << "Grade: " << b.getGrade() << std::endl << std::endl;
	return 0;
}