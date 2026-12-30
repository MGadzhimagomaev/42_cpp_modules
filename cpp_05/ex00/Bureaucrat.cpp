#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) : _grade() {
	std::cout << "Default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) {
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Bureaucrat& Bureaucrat::operator= (const Bureaucrat& other) {
	std::cout << "Copy assign operator called" << std::endl;
	if (this != &other)
	{
		_grade = other._grade;
		_name  = other._name;
	}
		return *this;
}

Bureaucrat::~Bureaucrat() {
	std::cout << "Destructor called" << std::endl;
}

const std::string&	Bureaucrat::getName() {
	return _name;
}

int Bureaucrat::getGrade() {
	return _grade;
}

const char * Bureaucrat::GradeTooHighException::what() const throw() {
	std::cout << "Exception: Grade too high!";
}

const char * Bureaucrat::GradeTooLowException::what() const throw() {
	std::cout << "Exception: Grade too low!";
}