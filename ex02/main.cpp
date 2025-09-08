#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include "Base.hpp"
#include <cstdlib>

Base *generate(void)
{
	int rgn;
	srand(time(NULL));
	rgn = rand()%3 + 1;
	switch(rgn)
	{
		case 1:
			return (new A);
		case 2 :
			return (new B);
		case 3 :
			return (new C);
	}
	return NULL;
}

void identify(Base *p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" << std::endl;
}

void identify(Base &p)
{
		if (dynamic_cast<A*>(&p))
			std::cout << "A" << std::endl;
		else if (dynamic_cast<B*>(&p))
			std::cout << "B" << std::endl;
		else if (dynamic_cast<C*>(&p))
			std::cout << "C" << std::endl;
}

int main ()
{
	Base *test = generate();
	identify(test);
	identify(*test);
	delete test;
}