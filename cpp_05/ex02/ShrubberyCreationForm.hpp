#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class	ShrubberyCreationForm : public AForm {
	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const AForm& other);
		ShrubberyCreationForm& operator=(const AForm& other);
		virtual ~ShrubberyCreationForm();
		virtual void 		executeAction() const = 0;

	private:
		const std::string	_target;
};

std::ostream& operator<<(std::ostream& out, const AForm& b);

#endif