#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>

class	Bureaucrat {
	public:
		const std::string&	getName();
		int getGrade();

		class	GradeTooHighException : public std::exception
		{
			const char * what() const throw();
		};

		class	GradeTooLowException : public std::exception
		{
			const char * what() const throw();
		};

	private:
		int			_grade;
		std::string	_name;
};

#endif