#include "AForm.hpp"

int	main()
{
	std::cout << "----------Test 1: Form constructors----------" << std::endl;
	AForm f1;
	std::cout << f1 << std::endl;
	AForm permit("Permit", 50, 25);
	std::cout << permit << std::endl;
	std::cout<< std::endl << "---Trying to create one with grade to sign too high---" << std::endl;
	{
		try {
		AForm f("tooHigh", 0, 25);
		std::cout << f << std::endl;
		}
		catch (std::exception& e) {
			std::cout << e.what() << std::endl;
		}
	}
	std::cout<< std::endl << "---Trying to create one with grade to execute too low---" << std::endl;
	{
		try {
			AForm f("tooLow", 50, 151);
			std::cout << f << std::endl;
		}
		catch (std::exception& e) {
			std::cout << e.what() << std::endl;
		}
	}
	std::cout << std::endl;

	std::cout << "----------Test 2: Signing----------" << std::endl;
	Bureaucrat low("Low", 51);
	Bureaucrat exact("Exact", 50);
	std::cout << low << std::endl << exact << std::endl;
	std::cout<< std::endl << "---" << low.getName() << " tries to sign " << permit.getName() << "---" << std::endl;
	low.signForm(permit); // signForm catches the exception itself
	std::cout << permit << std::endl;
	std::cout<< std::endl << "---" << exact.getName() << " tries to sign " << permit.getName() << "---" << std::endl;
	exact.signForm(permit); // grade 50 is exactly enough for a form that needs 50
	std::cout << permit << std::endl << std::endl;

	std::cout << "----------Test 3: Copying a signed form----------" << std::endl;
	AForm copy(permit);
	std::cout << copy << std::endl;
	AForm other("Other", 100, 100);
	other = permit; // keeps its own name and grades, takes only the signed status
	std::cout << other << std::endl << std::endl;

	return 0;
}