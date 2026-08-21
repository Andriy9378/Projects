#pragma once

class Rational
{
	double numerator_;
	double denominator_;

public:
	Rational();
	Rational(int rational, int denominator);
	int GetNumerator() const;
	int GetDenominator() const;
	double AsDouble() const;
	static Rational Add(Rational r1, Rational r2);
	static Rational Sub(Rational r1, Rational r2);
};
