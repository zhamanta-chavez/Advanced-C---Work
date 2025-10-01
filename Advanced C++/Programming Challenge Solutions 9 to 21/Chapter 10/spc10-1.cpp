// Chapter 10, Programming Challenge 1: String Length
#include <iostream>
using namespace std;

// Function prototype
int stringLength(char *);

int main()
{
	// Constant for the array size
	const int SIZE = 81;
   
	// An array to hold a string
	char string[SIZE];
   
	// Get a string from the user.
	cout << "Enter a string of 80 characters "
		 << "or less: \n";
	cin.getline(string, SIZE);

	// Use the stringLength function to get the 
	// length of the string.
	cout << "\nThe length of that string is: "
		 << stringLength(string) << endl;

	return 0;
}

// ********************************************************
// The stringLength function accepts a pointer to a       *
// C-string and returns the number of characters in the   *
// string.                                                *
// ********************************************************

int stringLength(char *str)
{
	int length = 0;  // The length of the string

	// Step through the string until the 
	// null character is found.
	while (*str++ != '\0')
	{
		length++;	// Increment the length variable.
	}
		
	// Return the length.
	return length;
}
