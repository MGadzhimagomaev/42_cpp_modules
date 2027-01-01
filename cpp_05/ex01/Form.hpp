#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include <exception>

class	Form {
	public:
		Form();
		Form(const std::string& name, int grade);
		Form(const Form& other);
		Form& operator=(const Form& other);
		~Form();

	private:
		const std::string	_name;
		bool				_isSigned;
		const int					_gradeToSign;
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b);

#endif