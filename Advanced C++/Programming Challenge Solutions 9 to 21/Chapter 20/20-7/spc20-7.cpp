//  Chapter 20, Programming Challenge 7: Sum of Numbers
#include <iostream>
using namespace std;

// Function prototype
int sum(int);

int main()
{
	// Let's get the sum of the integers
	// 1 through 50...
	cout << sum(50) << endl;

	return 0;
}

//*******************************************
// The sum function returns the sum of the  *
// integers 1 through max.                  *
//*******************************************

int sum(int max)
{
	if (max > 0)
		return max + sum(max - 1);
	else
		return 0;
}