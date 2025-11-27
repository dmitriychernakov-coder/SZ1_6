// Name        : dz_1_6_3_fibonachi.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Fibonachi function.cpp C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;

int fibonachi(int value);
int number;

int main(int argc, char** argv)
{
	std::cout << "Введите число: ";
	std::cin >> number;
	std::cout << "Числа Фибоначчи: ";
	for (int i = 0; i < number; i++)
	{
		std::cout << "\033[32;40m" << fibonachi(i) << " ";
	}
	std::cout << std::endl;
	return 0;
}

int fibonachi(int value)
{
	if (value == 0) return 0;
	if (value == 1) return 1;
	return fibonachi(value - 1) + fibonachi(value - 2);
}
