#include "Rational.h"
#include <numeric>

Rational::Rational()
{
	numerator_ = 0;
	denominator_ = 1;
}

Rational::Rational(int numerator, int denominator)
{
	numerator_ = numerator;
	denominator_ = denominator;

	if (denominator == 0)
		std::abort();

	int nsd = std::gcd(numerator, denominator);
	numerator_ /= nsd;
	denominator_ /= nsd;

	if (denominator_ < 0)
	{
		numerator_ *= -1;
		denominator_ *= -1;
	}
}

int Rational::GetNumerator() const
{
	return numerator_;
}

int Rational::GetDenominator() const
{
	return denominator_;
}

double Rational::AsDouble() const
{
	double as_double_;

	as_double_ = numerator_ / denominator_;

	return as_double_;
}

Rational Rational::Add(Rational r1, Rational r2)
{
	int new_numerator = r1.numerator_ * r2.denominator_ + r1.denominator_ * r2.numerator_;
	int new_denominator = r1.denominator_ * r2.denominator_;

	return Rational(new_numerator, new_denominator);
}

Rational Rational::Sub(Rational r1, Rational r2)
{
	int new_numerator = r1.numerator_ * r2.denominator_ - r1.denominator_ * r2.numerator_;
	int new_denominator = r1.denominator_ * r2.denominator_;

	return Rational(new_numerator, new_denominator);
}
