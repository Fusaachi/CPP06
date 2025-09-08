#include "ScalarConverter.hpp"
ScalarConverter::ScalarConverter()
{

}
ScalarConverter::~ScalarConverter()
{

}
ScalarConverter::ScalarConverter(const ScalarConverter &c)
{
	*this = c;
}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter&  rhs)
{
	if (this != &rhs)
		*this = rhs;
	return (*this);
}

static bool isInt(std::string str)
{
	for (int i = 0; str[i]; i++)
	{
		if (str[0] == '-' && i == 0)
			i++;
		if (!isdigit(str[i]))
			return false;
	}
	int test = atoi(str.c_str());
	if ((str[0]  == '-' && test > 0) || (str[0] != '-' && test < 0))
		return false;
	return true;
}
static bool isC(std::string str)
{
	if (str.length() != 1 || (str[0] >= '0' && str[0] <= '9'))
		return false;
	return true;
}

static bool isSpecialFloat(std::string str)
{
	if (str == "-inff" || str == "+inff" || str == "nanf")
		return true;
	return false;
}

static bool isSpecialDouble(std::string str)
{
	if (str == "-inf" || str == "+inf" || str == "nan")
		return true;
	return false;
}

static bool isDouble(std::string str)
{
	size_t	point = str.find(".");

	if (point == (size_t)-1 || !isdigit(str[point + 1]))
		return false;
	for (size_t i = 0; str[i]; i++)
	{
		if(str[0] == '-' && i == 0)
			i++;
		if (!isdigit(str[i]) && str[i] != '.')
			return false;
	}
	int test = atoi(str.c_str());
	if ((str[0]  == '-' && test > 0) || (str[0] != '-' && test < 0))
		return false;
	return true;
}

static bool isFloat(std::string str)
{
	size_t	f = str.find("f");
	size_t	point = str.find(".");

	if (f != str.length() - 1 || point == (size_t)-1 || !isdigit(str[point + 1]))
		return false;
	for (size_t i = 0; str[i]; i++)
	{
		if(str[0] == '-' && i == 0)
			i++;
		if (!isdigit(str[i]) && str[i] != '.' && str[i] != 'f')
			return false;
	}
	float test = atoi(str.c_str());
	if ((str[0]  == '-' && test > 0) || (str[0] != '-' && test < 0))
		return false;
	return true;
}

static int type(std::string str)
{
	if (isInt(str))
		return (1);
	else if (isC(str))
		return (2);
	else if (isSpecialDouble(str))
		return (3);
	else if (isSpecialFloat(str))
		return (4);
	else if (isDouble(str))
		return (5);
	else if (isFloat(str))
		return (6);
	return (0);
}

void printI(int i)
{
	//std::cout << "INT" << std::endl;
	if (isprint(i))
		std::cout << "char : " << static_cast<char>(i) << std::endl;
	else 
		std::cout << "char : non displayable "<< std::endl;
	std::cout << "int : " << i << std::endl;
	std::cout << "float : " << static_cast<float>(i) << ".0f" << std::endl;
	std::cout << "double : " << static_cast<double>(i) << ".0" << std::endl;
}
void printC(char c)
{
	//std::cout << "CHAR" << std::endl;
	std::cout << "char : " << c << std::endl;
	std::cout << "int : " << static_cast<int>(c)  << std::endl;
	std::cout << "float : " << static_cast<float>(c) << ".0f" << std::endl;
	std::cout << "double : " << static_cast<double>(c) << ".0" << std::endl;
}
static void printSF(std::string str)
{
	//std::cout << "SPECIAL FLOAT" << std::endl;
	std::cout << "char : impossible "<< std::endl;
	std::cout << "int : impossible " << std::endl;
	std::cout << "float : " << str << std::endl;
	if (str == "nanf")
		std::cout << "double : " << "nan" << std::endl;
	else if (str == "-inff")
		std::cout << "double : " << "-inf" << std::endl;
	else
		std::cout << "double : " << "+inf" << std::endl;
}
static void printSD(std::string str)
{
	//std::cout << "SPECIAL DOUBLE" << std::endl;
	std::cout << "char : impossible "<< std::endl;
	std::cout << "int : impossible " << std::endl;
	std::cout << "float : " << str << "f" << std::endl;
	std::cout << "double : " << str << std::endl;
}
static void printF(float f)
{
	//std::cout << "FLOAT" << std::endl;
	if (isprint(f))
		std::cout << "char : " << static_cast<char>(f) << std::endl;
	else 
		std::cout << "char : non displayable "<< std::endl;
	std::cout << "int : " << static_cast<int>(f)  << std::endl;
	std::cout << "float : " << f << ".0f" << std::endl;
	std::cout << "double : " << static_cast<double>(f) << ".0" << std::endl;
}
static void printD(double d)
{
	//std::cout << "DOUBLE" << std::endl;
	if (isprint(d))
		std::cout << "char : " << static_cast<char>(d) << std::endl;
	else 
		std::cout << "char : non displayable "<< std::endl;
	std::cout << "int : " << static_cast<int>(d)  << std::endl;
	std::cout << "float : " << static_cast<float>(d) << ".0f" << std::endl;
	std::cout << "double : " << d << ".0" << std::endl;
}

static void printE(void)
{
	std::cout << "char : ERROR "<< std::endl;
	std::cout << "int : ERROR"  << std::endl;
	std::cout << "float : ERROR" << std::endl;
	std::cout << "double : ERROR" << std::endl;
}

void ScalarConverter::convert(std::string str)
{
	
	switch (type(str))
	{
		case 1:
			printI(atoi(str.c_str()));
			break;
		case 2:
			printC(char(str[0]));
			break;
		case 3 :
			printSD(str);
			break;
		case 4 :
			printSF(str);
			break;
		case 5 :
			printD(static_cast<double>(atoi(str.c_str())));
			break;
		case 6 :
			printF(static_cast<float>(atoi(str.c_str())));
			break;
		default :
			printE();
	}

}