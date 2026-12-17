#include <cctype>
#include <iostream>
#include <string>

int main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return 0;
	}
	// Args are printed back-to-back: any spaces come from the args themselves.
	for (int i = 1; i < argc; i++)
	{
		std::string arg(argv[i]);

		// toupper() takes an unsigned char value and returns an int;
		// assigning the result back into the string converts it to char again.
		for (std::string::size_type j = 0; j < arg.length(); j++)
			arg[j] = std::toupper(static_cast<unsigned char>(arg[j]));
		std::cout << arg;
	}
	std::cout << std::endl;
	return 0;
}
