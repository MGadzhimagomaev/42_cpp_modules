#include "AForm.hpp"

AForm::AForm() : _name("Default"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150) {
	std::cout << "Form default constructor called" << std::endl;
}

AForm::AForm(const std::string& name, int gradeToSign, int gradeToExecute) : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute) {
	std::cout << "Form name constructor called" << std::endl;
	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw GradeTooLowException();
	else if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw GradeTooHighException();
}

AForm::AForm(const AForm& other) : _name(other._name), _isSigned(other._isSigned), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute) {
	std::cout << "Form copy constructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& other) {
	std::cout << "Form copy assignment operator called" << std::endl;
	if (this != &other)
		_isSigned = other._isSigned;
	return *this;
}

AForm::~AForm() {
	std::cout << "Form destructor called" << std::endl;
}

void	AForm::beSigned(const	Bureaucrat& b) {
	if (b.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	else
		_isSigned = true;
}

const std::string	AForm::getName()	const {
	return _name;
}

bool	AForm::getSignStatus()	const {
	return _isSigned;
}

int		AForm::getGradeToSign()	const {
	return _gradeToSign;
}

int		AForm::getGradeToExecute()	const {
	return _gradeToExecute;
}

const char * AForm::GradeTooHighException::what() const throw() {
	return "the grade is too high!";
}

const char * AForm::GradeTooLowException::what() const throw() {
	return "the grade is too low!";
}

const char * AForm::FormNotSignedException::what() const throw() {
	return "the form is unsigned!";
}

std::ostream& operator<<(std::ostream& out, const AForm& f)
{
	out << f.getName() << ", form signed: " << (f.getSignStatus() ? "yes" : "no")
		<< ", grade to sign: " << f.getGradeToSign()
		<< ", grade to execute: " << f.getGradeToExecute() << ".";
	return out;
}

void	AForm::execute(const Bureaucrat& executor) const {
	if (!_isSigned)
		throw FormNotSignedException();
	else if (executor.getGrade() > _gradeToExecute)
		throw GradeTooLowException();
	else
		executeAction();
}