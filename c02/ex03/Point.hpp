#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
  public:
	Point();
	Point(const float x, const float y);
	Point(const Point &other);
	Point &operator=(const Point &other);
	~Point();

	const Fixed &getX(void) const;
	const Fixed &getY(void) const;

  private:
	Fixed const _x;
	Fixed const _y;
};

bool bsp(const Point a, const Point b, const Point c, const Point point);

#endif