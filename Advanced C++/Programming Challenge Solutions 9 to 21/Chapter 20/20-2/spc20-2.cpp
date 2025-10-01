//  Chapter 20, Programming Challenge 2: Recursive Conversion
#include <iostream>
using namespace std;

// Function prototype
void sign(int);

int main()
{
	int number;

	cout << "Enter an integer value and I will display a sign:  ";
	cin >> number;
	sign(number);
}

//************************************************
// Definition of sign. A recursive function to   *
// display No Parking num times.                 *
//************************************************

void sign(int num)
{
	if (num > 0)
	{
		cout << "No Parking." << endl;
		sign(--num);
	}
	else 
		return;
}