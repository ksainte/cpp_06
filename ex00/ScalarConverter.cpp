
#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() 
{
	std::cout << "Default ScalarConverter constructor called" << "\n";
}

ScalarConverter::~ScalarConverter() 
{
	std::cout << "Destructor ScalarConverter called" << "\n";
}

void	printChar(char c, bool isPossible = true) 
{
	if (!isPossible)
		std::cout << "char: impossible" << "\n";
	else if (c < 32 || c > 126)
		std::cout << "char: Non displayable" << "\n";
	else
		std::cout << "char: '" << c << "'" << "\n";
}

void	printInt(int i, bool isPossible = true) 
{
	if (!isPossible)
		std::cout << "int: impossible" << "\n";
	else
		std::cout << "int: " << i << "\n";
}

void	printFloat(float f, bool isPossible = true) 
{
	if (!isPossible)
		std::cout << "float: impossible" << "\n";
	else
	{
		std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << "\n";
	}
}

void	printDouble(double d, bool isPossible = true) {
	if (!isPossible)
		std::cout << "double: impossible" << "\n";
	else
		std::cout << "double: " << std::fixed << std::setprecision(1) << d << "\n";
}

bool	isPseudoLiteral(const std::string& str) 
{
	const std::string pseudoLiterals[6] = {"-inff", "+inff", "nanf", "-inf", "+inf","nan"};

	for (int i = 0; i < 6; i++) 
    {
		if (str == pseudoLiterals[i])
			return true;
	}
	return false;
}

bool	isStringValid(const std::string &str) 
{
	int nbOfDots = 0;
	int nbOfCharF = 0;
	int nbOfSigns = 0;

	if (str.empty())
        return false;
    
    if (str.length() == 1)
        return true;
        
    for (size_t i = 0; i < str.length(); i++) 
    {
		if (!isdigit(str[i]) && str[i] != '.' && str[i] != 'f' && str[i] != '-' && str[i] != '+')
			return false;

		if (str[i] == '.')
			nbOfDots++;

		else if (str[i] == 'f')
			nbOfCharF++;

		else if (str[i] == '-' || str[i] == '+')
            nbOfSigns++;

		if (nbOfDots > 1 || nbOfCharF > 1 || nbOfSigns > 1)
			return false;
	}
	return true;
}

int printInvalidString()
{
    printChar('d', false);
    printInt(0, false);
    printFloat(0, false);
    printDouble(0, false);
    return (1);
}

void	toChar(const std::string &str) 
{
	char c;

	c = str[0];

	printChar(c);

	int i = static_cast<int>(c);
	printInt(i);

	float f = static_cast<float>(c);
	printFloat(f);

	double d = static_cast<double>(c);
	printDouble(d);
}

void	toFloat(std::string str) 
{
	str.erase(str.size() - 1);
	
	std::stringstream ss(str);
	float f = 0.0f;
	ss >> f;

	if (ss.fail())
	{
		printInvalidString();
		return ;
	}

	char c = static_cast<char>(f);
	printChar(c);

	int i = static_cast<int>(f);
	printInt(i);

	printFloat(f);

	double d = static_cast<double>(f);
	printDouble(d);
}

void	toDouble(const std::string &str) 
{
	std::stringstream ss(str);
	double d = 0.0;
	ss >> d;

	if (ss.fail())
	{
		printInvalidString();
		return ;
	}

	char c = static_cast<char>(d);
	printChar(c);

	int i = static_cast<int>(d);
	printInt(i);

	float f = static_cast<float>(d);
	printFloat(f);

	printDouble(d);
}

void	toInt(const std::string &str) 
{
	std::stringstream ss(str);
	int i = 0;

	ss >> i;

	if (ss.fail())
	{
		printInvalidString();
		return ;
	}

	char c = static_cast<char>(i);
	printChar(c);

	printInt(i);

	float f = static_cast<float>(i);
	printFloat(f);

	double d = static_cast<double>(i);
	printDouble(d);
}

int	sendToPseudoLiteral(const std::string &str) 
{
	printChar('c', false);
	printInt(0, false);
	if (str == "-inff" || str == "+inff" || str == "nanf") 
    {
		std::cout << "float: " << str << "\n";
		std::cout << "double: " << str.substr(0, str.length() - 1) << "\n";
	} 
    else 
    {
		std::cout << "float: " << str << "f" << "\n";
		std::cout << "double: " << str << "\n";
	}
    return (1);
}

void	ScalarConverter::convert(const std::string &str) 
{
	if (!str.empty() && isPseudoLiteral(str) && sendToPseudoLiteral(str)) 
        return;
	
    if (!isStringValid(str) && printInvalidString()) 
		return;

	// is string a char?
	if (str.length() == 1 && !isdigit(str[0]))
		toChar(str);
	// is the string a float?
	else if (str[str.size() - 1] == 'f')
		toFloat(str);
	// is the string a double?
	else if (str.find('.') != std::string::npos)
		toDouble(str);
	// the string is an int
	else
		toInt(str);
}
