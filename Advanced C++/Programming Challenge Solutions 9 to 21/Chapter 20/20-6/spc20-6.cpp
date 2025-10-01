// Chapter 20, Programming Challenge 6: Recursive Power Function
#include <iostream>
using namespace std;

// Function prototype
double power(double, double);

int main()
{
	// Let's raise 2 to the power of 10...
	cout << power(2.0, 10.0) << endl;

	return 0;
}

//*******************************************
// The power function raises x to the power *
// of y and returns the result.             *
//*******************************************

double power(double x, double y)
{
	if (y > 0)
		return x * power(x, y-1);
	else
		return 1;
}