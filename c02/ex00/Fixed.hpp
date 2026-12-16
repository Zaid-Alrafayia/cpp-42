#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
  public:
	Fixed();
	Fixed(const Fixed &other);
	Fixed &operator=(const Fixed &other);
	~Fixed();
	int getRawBits(void);
	void setRawBits(int bits);

  private:
	int _rawBits;
	static const int _fractionalBits = 8;
};

#endif
