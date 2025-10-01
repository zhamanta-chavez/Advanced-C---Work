// Chapter 20, Programming Challenge 9: String Reverser
#include <iostream>
#include <string>
using namespace std;

// Function prototype
void strReverse(string, int);

int main()
{
	// To hold string input
	string input;

	// Get a string.
	cout << "What is your name? ";
	getline(cin, input);

	// Display it backwards.
	cout << "Your name backward is "; 
	strReverse(input, input.length() - 1);
	cout << endl;

	return 0;
}

//********************************************************
// Function strReverse                                   *
// This function accepts a string object and an integer  *
// containing the length of the string as its arguments. *
// The function uses recursion to display the string     *
// backward.                                             *
//********************************************************

void strReverse(string str, int length)
{
	if (length < 0)
	{
		return;
	}
	else
	{
		cout << str[length];
		strReverse(str, length - 1);
	}
}