#include "Form.hpp"

Form::Form() : _name("Default"), _gradeToSign(150), _gradeToExecute(150), _isSigned(false) {
	std::cout << "Form default constructor called" << std::endl;
}

Form::Form(const std::string& name, int gradeToSign, int gradeToExecute) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute), _isSigned(false) {
	std::cout << "Form name constructor called" << std::endl;
}

Form::Form(const Form& other) : _name(other._name), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute), _isSigned(other._isSigned) {
	std::cout << "Form copy constructor called" << std::endl;
	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw GradeTooLowException();
	else if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw GradeTooHighException();
}

Form& Form::operator=(const Form& other) {
	std::cout << "Form copy assignment operator called" << std::endl;
	if (this != &other)
		_isSigned = other._isSigned;
	return *this;
}

Form::~Form() {
	std::cout << "Form destructor called" << std::endl;
}

void	Form::beSigned(const	Bureaucrat& b) {
	if (b.getGrade() >= _gradeToSign)
		throw GradeTooLowException();
	else
		_isSigned = true;
}

const std::string	Form::getName()	const {
	return _name;
}

bool	Form::getSignStatus()	const {
	return _isSigned;
}

int		Form::getGradeToSign()	const {
	return _gradeToSign;
}

int		Form::getGradeToExecute()	const {
	return _gradeToExecute;
}