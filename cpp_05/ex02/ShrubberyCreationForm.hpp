#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class	ShrubberyCreationForm : public AForm {
	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const std::string&	target);
		ShrubberyCreationForm(const ShrubberyCreationForm& other);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);
		virtual	~ShrubberyCreationForm();

		class FileOpenException : public std::exception
		{
			public:
				const char * what() const throw();
		};
	
	private:
		const std::string	_target;

	protected:
		void	executeAction() const;
};

#endif