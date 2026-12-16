#include "Fixed.hpp"

#include <cmath>
#include <ostream>

Fixed::Fixed() : _rawBits(0)
{
}

Fixed::Fixed(const int value) : _rawBits(value * (1 << _fractionalBits))
{
}

Fixed::Fixed(const float value)
	: _rawBits(static_cast<int>(roundf(value * (1 << _fractionalBits))))
{
}

Fixed::Fixed(const Fixed &other) : _rawBits(other._rawBits)
{
}

int Fixed::getRawBits(void) const
{
	return _rawBits;
}

void Fixed::setRawBits(int const raw)
{
	_rawBits = raw;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		_rawBits = other._rawBits;
	return *this;
}

Fixed::~Fixed()
{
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
		static_cast<long>(_rawBits) * other._rawBits
		/ (1 << _fractionalBits));
	return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed result;
	result._rawBits = static_cast<int>(
		static_cast<long>(_rawBits) * (1 << _fractionalBits)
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
