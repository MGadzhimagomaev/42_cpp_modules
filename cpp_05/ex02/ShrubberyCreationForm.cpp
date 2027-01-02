#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), _target("Default") {
	std::cout << "ShrubberyCreationForm default constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm("ShrubberyCreationForm", 145, 137), _target(target) {
	std::cout << "ShrubberyCreationForm target constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), _target(other._target) {
	std::cout << "ShrubberyCreationForm copy constructor called" << std::endl;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
	std::cout << "ShrubberyCreationForm copy assignment operator called" << std::endl;
	AForm::operator=(other);
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
	std::cout << "ShrubberyCreationForm destructor called" << std::endl;
}

const char * ShrubberyCreationForm::FileOpenException::what() const throw() {
	return "File could not be created!";
}

void	ShrubberyCreationForm::executeAction() const {
	std::string fileName = _target + "_shrubbery";
	std::ofstream file(fileName.c_str());

	if (!file.is_open())
		throw FileOpenException();
	for (int i = 0; i < 3; i++)
		{
			file << " /\\" << std::endl;
			file << " / \\" << std::endl;
			file << " / \\" << std::endl;
			file << " /______\\" << std::endl;
			file << " ||" << std::endl;
			file << std::endl;
		}
}