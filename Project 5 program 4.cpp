// Project 5 program 4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	for (int i = 1; i <= 10; ++i) { // Outer loop for the number of lines
		for (int j = 1; j <= i; ++j) { // Inner loop for printing stars (matches current line number)
			std::cout << '*';
		}
		std::cout << '\n';
	}

	for (int i = 10; i >= 1; --i) { // Outer loop for the number of lines
		for (int j = 1; j <= i; ++j) { // Inner loop for printing stars (matches current line number)
			std::cout << '*';
		}
		std::cout << '\n';
	}
}