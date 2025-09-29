#include<iostream>
#include<string>

# include <sstream>
# include <iomanip>

class ScalarConverter
{
    //convert does not need to modify any object state like its data->it parses and converts
    //Making convert static lets us invoke it without first making an instance of the class.
    public:
        static void convert(const std::string& str);

    private:
        ScalarConverter(); 
        ~ScalarConverter();
};