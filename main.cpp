#include <iostream>
#include "Rational.h"
#include <cassert>
#include <string>

int main()
{
	std::string ToString(Rational rational);

	Rational r;

	assert(ToString(r) == "0/1");
	assert(r.AsDouble() == 0.0);

	return 0;
}

std::string ToString(Rational rational)
{
	return std::to_string(rational.GetNumerator()) + "/" + std::to_string(rational.GetDenominator());
}
