#include "Fixed.hpp"
#include "Point.hpp"

static double crossProduct(const Point &first, const Point &second,
                           const Point &point)
{
    const double firstX = first.getX().toFloat();
    const double firstY = first.getY().toFloat();
    const double secondX = second.getX().toFloat();
    const double secondY = second.getY().toFloat();
    const double pointX = point.getX().toFloat();
    const double pointY = point.getY().toFloat();

    return (secondX - firstX) * (pointY - firstY) - (secondY - firstY) * (pointX - firstX);
}

bool bsp(Point const a, Point const b, Point const c, Point const pt)
{
    Fixed d1(static_cast<float>(crossProduct(pt, a, b)));
    Fixed d2(static_cast<float>(crossProduct(pt, b, c)));
    Fixed d3(static_cast<float>(crossProduct(pt, c, a)));
    const double area = crossProduct(a, b, c);

    bool has_neg = (d1 < 0) || (d2 < 0) || (d3 < 0);
    bool has_pos = (d1 > 0) || (d2 > 0) || (d3 > 0);
    if (area == 0)
        return false;

    if (d1 == 0 || d2 == 0 || d3 == 0)
        return false;

    return !(has_neg && has_pos);
}
