// Chapter 10, Programming Challenge 2: Backward String
#include <iostream>
#include <cstring>
using namespace std;

// Function prototype
void backward(char *);

int main()
{
	const int SIZE = 81;	// The maximum size of the string.
	char string[SIZE];		// To hold the C-string

	// Get a string from the user.
	cout << "Enter a string of 80 or fewer characters:\n";
	cin.getline(string, SIZE);

	// Display the string backward.
	cout << "\nYou entered:\n" << string << endl;
	cout << "\nBackward, that string is:\n";
	backward(string);
	cout << endl << endl;

	return 0;
}


// ********************************************************
// The backward function accepts a pointer to a C-string  *
// as its argument, and display the string backward.      *
// ********************************************************
void backward(char *str)
{
	int len = strlen(str);
	char *ptr = (str + len);

	while (ptr-- != str)
	{
		cout << *ptr;
	}
}
