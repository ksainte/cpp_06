
#include "Serializer.hpp"

void	printDataStruct(Data *data) 
{
	std::cout << "\n" << "Data struct var:" << "\n";
	std::cout << "str1: " << data->str1 << "\n";
	std::cout << "str2: " << data->str2 << "\n";
	std::cout << "n: " << data->i << "\n";
}

int main() 
{

	Data data;
	data.str1 = "Nice";
	data.str2 = "Try";
	data.i = 42;
	printDataStruct(&data);

	uintptr_t address = Serializer::serialize(&data);

	Data *data2 = Serializer::deserialize(address);
	printDataStruct(data2);

	return 0;
}