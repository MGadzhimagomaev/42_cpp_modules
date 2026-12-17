#include "PhoneBook.hpp"

#include <cctype>
#include <iomanip>
#include <iostream>
#include <sstream>

PhoneBook::PhoneBook() : _count(0), _next(0)
{
}

void PhoneBook::add()
{
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phoneNumber;
	std::string darkestSecret;

	// Read into locals first: if the user hits Ctrl-D halfway through,
	// nothing is saved and no half-filled contact is left behind.
	if (!_readField("First name: ", firstName)
		|| !_readField("Last name: ", lastName)
		|| !_readField("Nickname: ", nickname)
		|| !_readField("Phone number: ", phoneNumber)
		|| !_readField("Darkest secret: ", darkestSecret))
		return;

	_contacts[_next].setFirstName(firstName);
	_contacts[_next].setLastName(lastName);
	_contacts[_next].setNickname(nickname);
	_contacts[_next].setPhoneNumber(phoneNumber);
	_contacts[_next].setDarkestSecret(darkestSecret);

	// Ring buffer: advance and wrap around. Once all slots are used,
	// _next always points at the oldest contact, so the 9th ADD replaces it.
	_next = (_next + 1) % MAX_CONTACTS;
	if (_count < MAX_CONTACTS)
		_count++;
	std::cout << "Contact saved." << std::endl;
}

void PhoneBook::search() const
{
	if (_count == 0)
	{
		std::cout << "The phonebook is empty." << std::endl;
		return;
	}
	_printTable();

	std::string input;

	std::cout << "Index to display: ";
	if (!std::getline(std::cin, input))
		return;

	// std::stoi is C++11, so parse with a string stream instead.
	// The second >> succeeds only if there is trailing junk, e.g. "3a".
	std::istringstream	stream(input);
	int					index = -1;
	char				extra;

	if (!(stream >> index) || (stream >> extra) || index < 0 || index >= _count)
	{
		std::cout << "Invalid index." << std::endl;
		return;
	}
	_printContact(index);
}

// Asks until the input is valid. Returns false on Ctrl-D (EOF), so the caller
// can give up instead of re-prompting forever on a closed input stream.
bool PhoneBook::_readField(const std::string &prompt, std::string &value)
{
	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, value))
			return false;
		if (_isValidField(value))
			return true;
		std::cout << "Fields can't be empty and must use printable characters only." << std::endl;
	}
}

// Rejects empty and space-only input, plus tabs and other non-printable
// characters (a tab would break the 10-character columns in SEARCH).
bool PhoneBook::_isValidField(const std::string &value)
{
	bool hasVisibleChar = false;

	for (std::string::size_type i = 0; i < value.length(); i++)
	{
		if (!std::isprint(static_cast<unsigned char>(value[i])))
			return false;
		if (value[i] != ' ')
			hasVisibleChar = true;
	}
	return hasVisibleChar;
}

// Longer than the column: keep the first 9 characters and end with a dot.
std::string PhoneBook::_formatCell(const std::string &text)
{
	if (text.length() > COLUMN_WIDTH)
		return text.substr(0, COLUMN_WIDTH - 1) + ".";
	return text;
}

// setw() only applies to the next value printed, so it's repeated for each cell.
void PhoneBook::_printTable() const
{
	std::cout << std::right
			  << std::setw(COLUMN_WIDTH) << "Index" << "|"
			  << std::setw(COLUMN_WIDTH) << "First name" << "|"
			  << std::setw(COLUMN_WIDTH) << "Last name" << "|"
			  << std::setw(COLUMN_WIDTH) << "Nickname" << std::endl;
	for (int i = 0; i < _count; i++)
	{
		std::cout << std::setw(COLUMN_WIDTH) << i << "|"
				  << std::setw(COLUMN_WIDTH) << _formatCell(_contacts[i].getFirstName()) << "|"
				  << std::setw(COLUMN_WIDTH) << _formatCell(_contacts[i].getLastName()) << "|"
				  << std::setw(COLUMN_WIDTH) << _formatCell(_contacts[i].getNickname()) << std::endl;
	}
}

void PhoneBook::_printContact(int index) const
{
	std::cout << "First name:     " << _contacts[index].getFirstName() << std::endl;
	std::cout << "Last name:      " << _contacts[index].getLastName() << std::endl;
	std::cout << "Nickname:       " << _contacts[index].getNickname() << std::endl;
	std::cout << "Phone number:   " << _contacts[index].getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << _contacts[index].getDarkestSecret() << std::endl;
}
