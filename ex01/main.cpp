#include "Serializer.hpp"

int main ()
{
	{
		std::cout << "\033[1;32m---------------TEST---------------\033[0m" <<std::endl;
		Data data;
		Data *ptr = &data;
		
		uintptr_t raw =  Serializer::serialize(&data);
		std::cout << ptr << std::endl;
		std::cout << raw << std::endl;
		ptr = Serializer::deserialize(raw);
		std::cout << ptr << std::endl;
	}
	{
		std::cout << "\033[1;32m---------------TEST-INT---------------\033[0m" <<std::endl;
		
		Data data;
		data.i = 42;
		Data *ptr = &data;
		
		uintptr_t raw =  Serializer::serialize(&data);
		std::cout << ptr->i << std::endl;
		std::cout << raw << std::endl;
		ptr = Serializer::deserialize(raw);
		std::cout << ptr->i << std::endl;
	}

	{
		std::cout << "\033[1;32m---------------TEST-STR---------------\033[0m" <<std::endl;
		
		Data data;
		data.str = "hello world";
		Data *ptr = &data;
		
		uintptr_t raw =  Serializer::serialize(&data);
		std::cout << ptr->str << std::endl;
		std::cout << raw << std::endl;
		ptr = Serializer::deserialize(raw);
		std::cout << ptr->str << std::endl;
	}

}