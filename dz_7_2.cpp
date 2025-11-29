#include <iostream>

static void swap(int & variable_1, int & variable_2)
{
    variable_1 ^= variable_2;
    variable_2 ^= variable_1;
    variable_1 ^= variable_2;
}

int main(int argc, char** argv)
{
	int a = 5, b = 8;

	std::cout << "a = " << a << ", b = " << b << std::endl;

	swap(a, b);

	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;
}