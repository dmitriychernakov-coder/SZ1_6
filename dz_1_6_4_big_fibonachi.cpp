// Name        : dz_1_6_4_big_fibonachi.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Fibonachi function.cpp C++, Ansi-style
//============================================================================

#include <iostream>

int main() {
    int number;
    std::cout << "Введите число: ";
    std::cin >> number;

    long long first = 0;
    long long second = 1;

    std::cout << "Числа Фибоначчи: \n";

    std::cout << "\033[32;40m" << first << " \n";
    std::cout << second << "\n";

    for (int i = 2; i < number; i++) {
        long long next = first + second;
        std::cout << next << "\n";
        first = second;
        second = next;
    }

    std::cout << "\033[0m" << std::endl;

    return 0;
}
