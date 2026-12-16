#include <iostream>
#include "Point.hpp"

static bool check(const char *name, const Point &a, const Point &b,
				  const Point &c, const Point &point, bool expected)
{
	const bool actual = bsp(a, b, c, point);
	const bool passed = actual == expected;
	std::cout << name << ": " << (passed ? "PASS" : "FAIL") << std::endl;
	return passed;
}

int main(void)
{
	const Point a(0.0f, 0.0f);
	const Point b(10.0f, 0.0f);
	const Point c(0.0f, 10.0f);
	const Point inside(2.0f, 2.0f);
	const Point outside(8.0f, 8.0f);
	const Point edgeAB(5.0f, 0.0f);
	const Point edgeBC(5.0f, 5.0f);
	const Point edgeCA(0.0f, 5.0f);
	const Point below(2.0f, -1.0f);
	const Point collinearA(0.0f, 0.0f);
	const Point collinearB(5.0f, 0.0f);
	const Point collinearC(10.0f, 0.0f);
	const Point smallA(0.0f, 0.0f);
	const Point smallB(0.05f, 0.0f);
	const Point smallC(0.0f, 0.05f);
	const Point smallInside(0.01f, 0.01f);
	const Point largeA(0.0f, 0.0f);
	const Point largeB(5000.0f, 0.0f);
	const Point largeC(0.0f, 5000.0f);
	const Point largeInside(1000.0f, 1000.0f);
	int failures = 0;

	failures += !check("inside", a, b, c, inside, true);
	failures += !check("outside", a, b, c, outside, false);
	failures += !check("outside across edge", a, b, c, below, false);
	failures += !check("edge AB", a, b, c, edgeAB, false);
	failures += !check("edge BC", a, b, c, edgeBC, false);
	failures += !check("edge CA", a, b, c, edgeCA, false);
	failures += !check("vertex A", a, b, c, a, false);
	failures += !check("vertex B", a, b, c, b, false);
	failures += !check("vertex C", a, b, c, c, false);
	failures += !check("reversed winding", a, c, b, inside, true);
	failures += !check("degenerate triangle", collinearA, collinearB,
					   collinearC, inside, false);
	failures += !check("small triangle inside", smallA, smallB, smallC,
					   smallInside, true);
	failures += !check("large triangle inside", largeA, largeB, largeC,
					   largeInside, true);

	return failures == 0 ? 0 : 1;
}
