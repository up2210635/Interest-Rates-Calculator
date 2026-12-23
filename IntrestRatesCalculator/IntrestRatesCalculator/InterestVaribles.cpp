#include "InterestVaribles.h"
#include <iostream>
#include "cmath"

using namespace std;

InterestVaribles::InterestVaribles(float balance, float intrestrate_rate, int intaval_amount)
{
	this->balance = balance;
	this->intrestrate_rate = intrestrate_rate;
	this->intaval_amount = intaval_amount;

	this->equation = EEquation::compound_interest;
}

float InterestVaribles::ReturnResult()
{
	switch (equation)
	{
	case EEquation::compound_interest:
		return CalculateCompoundInterest();
		break;
	default:
		return 0;
		break;
	}
}

float InterestVaribles::CalculateCompoundInterest()
{
	return balance * pow(1 + intrestrate_rate, intaval_amount);
}
