#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class	AForm {
	public:
		AForm();
		AForm(const std::string& name, int gradeToSign, int gradeToExecute);
		AForm(const AForm& other);
		AForm& operator=(const AForm& other);
		virtual ~AForm();

		void				beSigned(const	Bureaucrat& b);
		const std::string	getName()	const;
		bool				getSignStatus()	const;
		int					getGradeToSign()	const;
		int					getGradeToExecute()	const;
		void				execute(const Bureaucrat& executor) const;

		class GradeTooHighException : public std::exception
		{
			public:
				const char * what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				const char * what() const throw();
		};

		class FormNotSignedException : public std::exception
		{
			public:
				const char * what() const throw();
		};

	private:
		const std::string	_name;
		bool				_isSigned;
		const int			_gradeToSign;
		const int			_gradeToExecute;

	protected:
		virtual void 		executeAction() const = 0;
};

std::ostream& operator<<(std::ostream& out, const AForm& b);

#endif