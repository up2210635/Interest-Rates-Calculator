#pragma once

enum class EIntrest
{
	weekly, monthly, yearly
};

enum class EDepopsit
{
	weekly, fortnightly, monthly, lunar_monthly, quarterly, half_yearly, yearly //open-ended, end-date, or fixed-number-of-payments
};

enum class EEquation 
{
	compound_interest
};

class InterestVaribles
{
public:
	InterestVaribles(float balance, float intrestrate_rate, int intaval_amount);
	//InterestVaribles(float balance, float deposit_amount, EDepopsit deposit_rate, float* bands_limits, float* bands_rates, EIntrest intaval_rate, int intaval_amount);

	float ReturnResult();

protected:
	EIntrest intaval_rate;
	EDepopsit deposit_rate;
	EEquation equation;

	int intaval_amount;

	float balance;
	float deposit_amount;
	float intrestrate_rate;
	float* bands_limits;
	float* bands_rates;

private:
	float CalculateCompoundInterest();
};