#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(NULL)); // once, for the robotomy's 50%

	std::cout << "----------Test 1: The three forms----------" << std::endl;
	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robot("Marvin");
	PresidentialPardonForm pardon("Arthur Dent");
	std::cout << shrub << std::endl << robot << std::endl << pardon << std::endl << std::endl;

	std::cout << "----------Test 2: Executing an unsigned form----------" << std::endl;
	Bureaucrat boss("Boss", 1);
	std::cout << boss << std::endl;
	boss.executeForm(pardon); // not signed yet
	std::cout << std::endl;

	std::cout << "----------Test 3: Signing----------" << std::endl;
	Bureaucrat newbie("Newbie", 150);
	std::cout << newbie << std::endl;
	newbie.signForm(shrub); // needs 145
	boss.signForm(shrub);
	boss.signForm(robot);
	boss.signForm(pardon);
	std::cout << shrub << std::endl << robot << std::endl << pardon << std::endl << std::endl;

	std::cout << "----------Test 4: Executing with a grade too low----------" << std::endl;
	Bureaucrat middle("Middle", 40);
	std::cout << middle << std::endl;
	middle.executeForm(robot); // needs 45: works
	middle.executeForm(pardon); // needs 5: fails
	std::cout << std::endl;

	std::cout << "----------Test 5: Executing every form----------" << std::endl;
	boss.executeForm(shrub); // creates home_shrubbery once step 5 is done
	boss.executeForm(pardon);
	std::cout << std::endl << "---The robotomy, four times---" << std::endl;
	for (int i = 0; i < 4; i++)
	boss.executeForm(robot); // about half succeed once step 4 is done
	std::cout << std::endl;

	std::cout << "----------Test 6: Copying a signed form----------" << std::endl;
	PresidentialPardonForm copy(pardon);
	std::cout << copy << std::endl;
	boss.executeForm(copy); // the copy is signed too, and keeps the target
	std::cout << std::endl;

	std::cout << "----------Test 7: A shrubbery that can't create its file----------" << std::endl;
	ShrubberyCreationForm broken("nofolder/home"); // this folder doesn't exist
	boss.signForm(broken);
	boss.executeForm(broken);
	std::cout << std::endl;
}