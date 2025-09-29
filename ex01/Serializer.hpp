#include <stdint.h>
#include <iostream>

struct Data
{
	std::string str1;
	std::string str2;
    int i;
};

class Serializer
{
    private:
        Serializer(); 
        ~Serializer();

    public:
        static uintptr_t serialize(Data *ptr);
        static Data *deserialize(uintptr_t raw);
};

// To serialize data means to convert a data structure or object in memory into 
// a format that can be easily stored on disk, transmitted over a network, or 
// shared between different systems or applications. This serialized format is 
// often a sequence of bytes (binary) or a text representation (such as JSON or XML) 
// that captures the state of the data so it can later be reconstructed—this reverse 
// process is called deserialization

//When serializing pointers, casting pointers to uintptr_t allows 
//you to store address values as integers, then reconstitute them 
//when loading back.

//-->Whenever you need to store a pointer value as an integer, use std::uintptr_t
//uintptr_t is specifically defined to be an unsigned integer type capable of 
//holding any pointer value on the platform, 
//while uint32_t is always a 32-bit unsigned integer, 
//regardless of the actual pointer size(32 or maybe 64, depending on platform arch.).

//uintptr_t is an unsigned integer type with a pointer type size. For example, 
//if the pointer type is a processing system expressed in 32/64 bits, 
//it is defined as a 32/64-bit unsigned integer type,

//The primary advantage of std::uintptr_t is its portability. 
//Since it’s guaranteed to hold any object’s address, developers 
//can use it to write more portable code across different platforms 
//and architectures.
//=>The size of std::uintptr_t is platform-dependent. 

//64-bit architecture means mainly that memory addresses are 64 bit integers */. 
//Pointer is an abstraction based on memory addresses, so your question contains 
//the answer. All pointers are the same size, i.e. 64-bit.

//=>if you need to store a pointer(normally 64 bits) in an integral type,
//instead of guessing whether to use uint64_t or unsigned long long or whatever.
// use intptr_t or uintptr_t!

//The choice between std::uintptr_t and std::intptr_t often comes down to the specific needs 
//of your application, Negative Offsets: If you need to compute offsets that might be negative, 
//std::intptr_t is the go-to choice.It allows for a more natural handling of negative values.


// Code Example

// #include <unordered_map>
// #include <cstdint>    // for uintptr_t

// struct MyObject { /* ... */ };
// std::unordered_map<uintptr_t, int> obj_map;

// MyObject *obj = new MyObject();
// // Serialize the pointer for use as a key:
// obj_map[reinterpret_cast<uintptr_t>(obj)] = 42;

// // Later, to retrieve the value:
// uintptr_t key = reinterpret_cast<uintptr_t>(obj);
// int value = obj_map[key];

//

//On 64-bit systems, pointers are 64 bits, so using an integer type that's 
//too small (like uint32_t) could lose part of the address and break your code.


