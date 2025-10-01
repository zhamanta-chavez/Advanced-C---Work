// Prime Number Generation
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

// Function prototype
void primeOrComposite(int);

int main()
{
	int userNumber;
	vector<int> numbers;

	// Get an integer from the user.
	cout << "Enter an integer greater than 1: ";
	cin >> userNumber;

	// Populate the vector with integers.
	for (int i = 2; i <= userNumber; i++)
	{
		numbers.push_back(i);
	}

	// Determine whether each number is prime or composite.
	for_each(numbers.begin(), numbers.end(), primeOrComposite);
	return 0;
}

// The primeOrComposite function displays a message indicating
// whether the parameter n is prime or composite.
void primeOrComposite(int n)
{
	// Flag
	bool hasDivisor = false;

	// Search for a divisor for n.
	for (int i = 2; i < n; i++)
	{
		if (n % i == 0)
		{
			hasDivisor = true;
		}
	}

	// Display the results.
	if (hasDivisor)
	{
		cout << n << " is composite." << endl;
	}
	else
	{
		cout << n << " is prime." << endl;
	}
}
