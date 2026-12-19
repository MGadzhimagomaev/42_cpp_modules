#include <iostream>
#include <string>
#include <fstream>

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Wrong number of arguments." << std::endl;
		return (1);
	}

	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if (s1.empty())
	{
		std::cerr << "s1 should not be empty." << std::endl;
		return (1);
	}

	std::ifstream	infile(filename.c_str());
	if(!infile.is_open())
	{
		std::cerr << "Failed to open the file: \"" << filename << "\"." << std::endl;
		return (1);
	}

	std::string content;
	char	c;
	while (infile.get(c))
		content+=c;
	
	if (infile.bad())
	{
		std::cerr << "Failed to copy the file: \"" << filename << "\"." << std::endl;
		return (1);
	}

	std::cout << content;
	
	return 0;
}