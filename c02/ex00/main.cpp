#include "Fixed.hpp"

int main()
{
	Fixed first;
	Fixed second(first);
	Fixed third;

	third = second;
	return 0;
}
