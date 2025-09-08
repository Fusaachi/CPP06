#ifndef __SCALARCONVERTER__
	#define __SCALARCONVERTER__
	#include <iostream>
	#include <sstream>
	#include <cstdlib>
	#include <string>
	#include <limits.h>

class ScalarConverter
{
	private :
		ScalarConverter();
		ScalarConverter(const ScalarConverter& c);
		ScalarConverter& operator=(const ScalarConverter&  rhs);
		~ScalarConverter();
	public :
		static void convert(std::string str);
};

#endif