#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class	RobotomyRequestForm : public AForm {
	public:
		RobotomyRequestForm();
		RobotomyRequestForm(const AForm& other);
		RobotomyRequestForm& operator=(const AForm& other);
		virtual ~RobotomyRequestForm();
		virtual void 		executeAction() const = 0;

	private:
		const std::string	_target;
};

std::ostream& operator<<(std::ostream& out, const AForm& b);

#endif