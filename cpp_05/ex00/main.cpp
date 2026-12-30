#include "Bureaucrat.hpp"

int	main()
{
	std::cout << "----------Test 1: default constructor----------" << std::endl;
	Bureaucrat a;
	std::cout << a << std::endl;
	std::cout<< std::endl << "Trying to demote " << a.getName() << std::endl;
	a.decrementGrade();
	std::cout<< std::endl << "Trying to promote " << a.getName() << std::endl;
	a.incrementGrade();
	std::cout << a << std::endl<< std::endl ;

	std::cout << "----------Test 2: Name constructor----------" << std::endl;
	Bureaucrat b("notDefault", 1);
	std::cout << b << std::endl;
	std::cout<< std::endl << "Trying to promote " << b.getName() << std::endl;
	b.incrementGrade();
	std::cout<< std::endl << "Trying to demote " << b.getName() << std::endl;
	b.decrementGrade();
	std::cout << b << std::endl<< std::endl;

	return 0;
}