
#include "ScalarConverter.hpp"

void	toConverter(std::string str) 
{
	std::cout << "--- Input: " << str << " ---" << std::endl;
	ScalarConverter::convert(str);
	std::cout << "\n";
}

int main(int argc, char **argv)
{

	// if (argc != 2) 
	// {
	// 	std::cout << argv[0] << " <string>" << "\n";
	// 	return 1;
	// }

	// ScalarConverter::convert(argv[1]);

	(void)argc;
	(void)argv;
    toConverter("a..");
    toConverter("-inf");
	toConverter("-inff");
	toConverter("+inf");
	toConverter("+inff");
	toConverter("nan");
	toConverter("nanf");
	toConverter("0");
	toConverter("42");
	toConverter("42.0");
	toConverter("42.0f");
	toConverter("42.2");
	toConverter("-42.2");
	toConverter("42.2f");
	toConverter("42.2ff");
	toConverter("--42");
	toConverter("2147483647");
	toConverter("2147483648");
	toConverter("-2147483648");
	toConverter("-2147483649");
	toConverter("");
	toConverter("-2147483649.1");
	toConverter("2147483649.1");
	return 0;
}