// Name        : dz_1_6_4_big_fibonachi.cpp
// Author      : dim
// Version     : 1.3.1
// Copyright   : Your copyright notice
// Description : Fibonachi function.cpp C++, Ansi-style
//============================================================================

#include <iostream>

int main() {
    int value;
    std::cout << "Введите число: ";
    std::cin >> value;


    long long first = 0;
    long long second = 1;

    std::cout << "Числа Фибоначчи: \n";

    if (value == 1)
		{
        std::cout << "\033[32;40m" << first << " \n";
		}

    if (value >= 2)
		{
        std::cout << "\033[32;40m" << first << " \n";
        std::cout << second << " \n";
		}


    for (int i = 3; i <= value; i++)
    {

    	long long next = first + second;
        std::cout << next << "\n";
        first = second;
        second = next;
    }



    std::cout << "\033[0m" << std::endl;

    return 0;
}
