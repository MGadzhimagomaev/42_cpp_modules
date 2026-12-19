#include <iostream>
#include <string>

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Wrong number of arguments.";
		return (1);
	}

	std::string filename = argv[0];
	std::string s1 = argv[1];
	std::string s2 = argv[2];

	if (s1 == "")
	{
		std::cerr << "s1 should not be empty.";
	}
	return 0;
}