#include <iostream>

#include "Fixed.hpp"

int main(void)
{
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;

	Fixed first(2);
	Fixed second(3);
	Fixed const constFirst(2);
	Fixed const constSecond(3);
	std::cout << (first + second) << " " << (second - first) << " "
			  << (first * second) << " " << (second / first) << std::endl;
	std::cout << (first < second) << " " << (first <= second) << " "
			  << (first > second) << " " << (first >= second) << " "
			  << (first == second) << " " << (first != second) << std::endl;
	std::cout << Fixed::min(first, second) << " "
			  << Fixed::max(constFirst, constSecond) << std::endl;
	std::cout << --first << " " << first-- << " " << first << std::endl;
	return 0;
}
