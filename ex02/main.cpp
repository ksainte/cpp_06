#include "Base.hpp"

class NoLink : public Base {};

Base *generate() 
{
	// Random number between 0 and 2.
    srand (time(NULL));	
    int random = std::rand() % 3;

	std::cout << "num gen is: " << random << "\n";
    if (random == 0)
        return new A();
    else if (random == 1)
        return new B();
    else
        return new C();
}

// Print type of the instance passed with a pointer
void identify(Base *p) 
{
    A *dA = dynamic_cast<A *>(p);
	if (dA) 
    {
		std::cout << "Type: A" << "\n";
		return;
	}
    B *dB = dynamic_cast<B *>(p);
	if (dB) 
    {
		std::cout << "Type: B" << "\n";
		return;
	}
    C *dC = dynamic_cast<C *>(p);
	if (dC) 
    {
		std::cout << "Type: C" << "\n";
		return;
	}
    std::cout << "Casting unsuccessful:";
	std::cout << "Type is unknown" << "\n";
}

// Print type of the instance passed as a reference
//if the exception is not caught when cast conversion fails, 
//i.e object not of the target type, the program might crash
void identify(Base &p) 
{
	try 
    {
        A &rA = dynamic_cast<A&>(p);
		std::cout << "Type: A" << "\n";
        (void)rA;
		return;
	} 
    catch (std::exception &e) {}
	try 
    {
        B &rB = dynamic_cast<B&>(p);
		std::cout << "Type: B" << "\n";
        (void)rB;
		return;
	} 
    catch (std::exception &e) {}
	try 
    {
        C &rC = dynamic_cast<C&>(p);
		std::cout << "Type: C" << "\n";
        (void)rC;
		return;
	} 
    catch (std::exception &e) 
    {
        std::cout << e.what() << ":";
        std::cout << "Type is Unknown" << "\n";
    }
}

int main() 
{
	std::cout << "Test random:" << "\n";

    //with random linkage
	Base *base = generate();
	identify(base);
	identify(*base);
	delete base;

    //no linkage between Base and NoLink ->fails
	std::cout << "\n" << "Bad Test:" << "\n";
	NoLink nL;
	identify(&nL);
	identify(nL);

	std::cout << "\n" << "Test with invalid &:" << "\n";
	Base *null = NULL;
	identify(null);

	return 0;
}
