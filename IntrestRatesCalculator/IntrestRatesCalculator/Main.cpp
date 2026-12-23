#include <iostream>
#include "InterestVaribles.h"

using namespace std;

int main() 
{
	InterestVaribles interestVaribles(1000.0f, 0.05f, 12);

	cout << "Compound Interest: " << interestVaribles.ReturnResult() << endl;

	return 0;
}