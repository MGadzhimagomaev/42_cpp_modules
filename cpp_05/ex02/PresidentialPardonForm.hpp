#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class	PresidentialPardonForm : public AForm {
	public:
		PresidentialPardonForm();
		PresidentialPardonForm(const AForm& other);
		PresidentialPardonForm& operator=(const AForm& other);
		virtual ~PresidentialPardonForm();
		virtual void 		executeAction() const = 0;

	private:
		const std::string	_target;
};

std::ostream& operator<<(std::ostream& out, const AForm& b);

#endif