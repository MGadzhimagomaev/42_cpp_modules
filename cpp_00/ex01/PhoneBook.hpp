#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <string>

#include "Contact.hpp"

class PhoneBook
{
public:
	PhoneBook();

	void	add();
	void	search() const;

private:
	static const int	MAX_CONTACTS = 8;
	static const int	COLUMN_WIDTH = 10;

	Contact	_contacts[MAX_CONTACTS];
	int		_count;	// filled slots, 0..MAX_CONTACTS
	int		_next;	// slot the next ADD writes to; once full, the oldest contact

	static bool			_readField(const std::string &prompt, std::string &value);
	static bool			_isValidField(const std::string &value);
	static std::string	_formatCell(const std::string &text);
	void				_printTable() const;
	void				_printContact(int index) const;
};

#endif
