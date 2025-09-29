#include "Serializer.hpp"

Serializer::Serializer() 
{
	std::cout << "Default Serializer constructor called" << "\n";
}

Serializer::~Serializer() 
{
	std::cout << "Destructor Serializer called" << "\n";
}

uintptr_t	Serializer::serialize(Data *ptr) 
{
	return reinterpret_cast<uintptr_t>(ptr);
}

Data		*Serializer::deserialize(uintptr_t raw) 
{
	return reinterpret_cast<Data *>(raw);
}