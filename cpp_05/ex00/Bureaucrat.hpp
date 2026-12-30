#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>

class	Bureaucrat {
	public:
		Bureaucrat();
		Bureaucrat(const std::string& _name, int _grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();

		class	GradeTooHighException : public std::exception
		{
			public:
				const char * what() const throw();
		};

		class	GradeTooLowException : public std::exception
		{
			public:
				const char * what() const throw();
		};

		const std::string&	getName();
		int getGrade();

	private:
		const std::string	_name;
		int					_grade;
};

#endif