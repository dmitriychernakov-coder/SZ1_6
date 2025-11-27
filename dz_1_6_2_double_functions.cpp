// Name        : dz_1_6_2_double_functions.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Double_functions.cpp C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;


void power(int value, int power, int result)
{
	for (int i = 0; i < power; i++)
	{
	result *= value;
	}

	std::cout << value << " в степени " << power << " = " << result << std::endl;

}

int main(int argc, char** argv)
{
	power(5,2,1);
	power(3,3,1);
	power(4,4,1);

	return 0;
}

