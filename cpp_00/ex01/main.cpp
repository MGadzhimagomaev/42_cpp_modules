#include <iostream>
#include <string>

#include "PhoneBook.hpp"

int main()
{
	PhoneBook	phoneBook;
	std::string	command;

	// std::cin turns false once any read hits Ctrl-D (EOF), even inside ADD or SEARCH.
	while (std::cin)
	{
		std::cout << "Enter a command (ADD, SEARCH or EXIT): ";
		if (!std::getline(std::cin, command) || command == "EXIT")
			break;
		if (command == "ADD")
			phoneBook.add();
		else if (command == "SEARCH")
			phoneBook.search();
		// Anything else is ignored.
	}
	if (std::cin.eof())
		std::cout << std::endl;	// keeps the shell prompt on its own line after Ctrl-D
	return 0;
}
