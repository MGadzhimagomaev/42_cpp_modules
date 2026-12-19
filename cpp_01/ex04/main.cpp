#include <iostream>
#include <string>
#include <fstream>

std::string replaceAllOccurences(const std::string& content, const std::string& s1, const std::string& s2)
	{
		std::string				output;
		std::string::size_type	start = 0;
		std::string::size_type	pos = content.find(s1, start);

		while (pos != std::string::npos)
		{
			output	+= content.substr(start, pos - start);
			output	+= s2;
			start	= pos + s1.length();
			pos		= content.find(s1, start);
		}
		output	+= content.substr(start);
		return output;
	}

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Error: Wrong number of arguments." << std::endl;
		return (1);
	}

	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if (s1.empty())
	{
		std::cerr << "Error: s1 should not be empty." << std::endl;
		return (1);
	}

	std::ifstream	infile(filename.c_str());
	if(!infile.is_open())
	{
		std::cerr << "Error: Failed to open the file: \"" << filename << "\"." << std::endl;
		return (1);
	}

	std::string content;
	char	c;
	while (infile.get(c))
		content+=c;
	
	if (infile.bad())
	{
		std::cerr << "Error: Failed to copy the file: \"" << filename << "\"." << std::endl;
		return (1);
	}
	std::string output = replaceAllOccurences(content, s1, s2);

	std::string		outname = filename + ".replace";
	std::ofstream	outfile(outname.c_str());
	if (!outfile.is_open())
	{
		std::cout << "Error: Failed to save to " << outname << std::endl;
	}
	outfile << output;
	// std::cout << result;

	return 0;
}