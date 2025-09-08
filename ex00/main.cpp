#include "ScalarConverter.hpp"


int main (int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "Error, format is './a.out' <value>";
		return (1);
	}
	else if (std::string(argv[1]).length() < 1)
		std::cout << "Error, the argument is void";
	else
		ScalarConverter::convert(std::string(argv[1]));
		
}
