#include "Point.hpp"

static double crossProduct(const Point &first, const Point &second,
						   const Point &point)
{
	const double firstX = static_cast<double>(first.getX().getRawBits());
	const double firstY = static_cast<double>(first.getY().getRawBits());
	const double secondX = static_cast<double>(second.getX().getRawBits());
	const double secondY = static_cast<double>(second.getY().getRawBits());
	const double pointX = static_cast<double>(point.getX().getRawBits());
	const double pointY = static_cast<double>(point.getY().getRawBits());

	return (secondX - firstX) * (pointY - firstY)
		   - (secondY - firstY) * (pointX - firstX);
}

bool bsp(Point const a, Point const b, Point const c, Point const pt)
{
	const double area = crossProduct(a, b, c);
	if (area == 0.0)
		return false;

	const double d1 = crossProduct(pt, a, b);
	const double d2 = crossProduct(pt, b, c);
	const double d3 = crossProduct(pt, c, a);

	if (d1 == 0.0 || d2 == 0.0 || d3 == 0.0)
		return false;

	const bool has_neg = (d1 < 0.0) || (d2 < 0.0) || (d3 < 0.0);
	const bool has_pos = (d1 > 0.0) || (d2 > 0.0) || (d3 > 0.0);
	return !(has_neg && has_pos);
}
