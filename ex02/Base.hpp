#include <iostream>
#include <stdlib.h>     /* srand, rand */
#include <time.h>
	
class Base
{
    public:
        virtual ~Base(void);
};

class A : public Base {};
class B : public Base {};
class C : public Base {};