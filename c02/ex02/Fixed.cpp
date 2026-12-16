#include "Fixed.hpp"

#include <cmath>
#include <iostream>

Fixed::Fixed() : _rawBits(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int value) : _rawBits(value << _fractionalBits)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float value)
	: _rawBits(static_cast<int>(roundf(value * (1 << _fractionalBits))))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other) : _rawBits(other._rawBits)
{
	std::cout << "Copy constructor called" << std::endl;
}
	int Fixed::getRawBits(void){
		return(_rawBits);
	}
	void Fixed::setRawBits(int bits){
		_rawBits = bits;
	}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		_rawBits = other._rawBits;
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

bool Fixed::operator>(const Fixed &other) const
{
	return _rawBits > other._rawBits;
}

bool Fixed::operator<(const Fixed &other) const
{
	return _rawBits < other._rawBits;
}

bool Fixed::operator>=(const Fixed &other) const
{
	return _rawBits >= other._rawBits;
}

bool Fixed::operator<=(const Fixed &other) const
{
	return _rawBits <= other._rawBits;
}

bool Fixed::operator==(const Fixed &other) const
{
	return _rawBits == other._rawBits;
}

bool Fixed::operator!=(const Fixed &other) const
{
	return _rawBits != other._rawBits;
}

Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed result;
	result._rawBits = _rawBits + other._rawBits;
	return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed result;
	result._rawBits = _rawBits - other._rawBits;
	return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed result;
	result._rawBits = static_cast<int>(
		static_cast<long long>(_rawBits) * other._rawBits
		/ (1 << _fractionalBits));
	return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed result;
	result._rawBits = static_cast<int>(
		static_cast<long long>(_rawBits) * (1 << _fractionalBits)
		/ other._rawBits);
	return result;
}

Fixed &Fixed::operator++()
{
	++_rawBits;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed previous(*this);
	++_rawBits;
	return previous;
}

Fixed &Fixed::operator--()
{
	--_rawBits;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed previous(*this);
	--_rawBits;
	return previous;
}

int Fixed::toInt(void) const
{
	return _rawBits >> _fractionalBits;
}

float Fixed::toFloat(void) const
{
	return static_cast<float>(_rawBits) / (1 << _fractionalBits);
}

Fixed &Fixed::min(Fixed &first, Fixed &second)
{
	return first < second ? first : second;
}

const Fixed &Fixed::min(const Fixed &first, const Fixed &second)
{
	return first < second ? first : second;
}

Fixed &Fixed::max(Fixed &first, Fixed &second)
{
	return first > second ? first : second;
}

const Fixed &Fixed::max(const Fixed &first, const Fixed &second)
{
	return first > second ? first : second;
}

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}
