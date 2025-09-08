#ifndef __SERIALIZER__
	#define __SERIALIZER__

	#include <iostream>
	#include <stdint.h>

struct Data
{
	int i;
	std::string str;
};

class  Serializer
{

	public :
		static uintptr_t serialize(Data *ptr);
		static Data * deserialize(uintptr_t raw);

	private :
		Serializer();
		~Serializer();
		Serializer(const Serializer& c);
		Serializer &operator=(const Serializer &rhs);
};

#endif