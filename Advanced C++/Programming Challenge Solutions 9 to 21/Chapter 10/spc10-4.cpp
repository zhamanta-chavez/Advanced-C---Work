// Chapter 10, Programming Challenge 4: Average Number of Letters
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function prototype
int wordCount(char *, double &);
int wordCount(string, double &);

int main()
{
	const int SIZE = 81;	// The maximum size of the C-string
	char cstring[SIZE];		// To hold a C-string
	string strObj;			// To hold a string object	
	double average;			// To hold the average number of letters

	// Get a C-string.
	cout << "Enter a C-string of 80 or fewer characters:\n";
	cin.getline(cstring, SIZE);
   
	// Display the number of words in the C-string.
	cout << "\nThe number of words in the C-string:  ";
	cout << wordCount(cstring, average) << endl;
   
	// Display the average number of letters.
	cout << "Average number of letters per word: "
		 << average << endl;

	cout << "\nEnter a string object of 80 or fewer characters:\n";
	getline(cin, strObj);

	// Display the number of words in the string object.
	cout << "\nThe number of words in the string object:  ";
	cout << wordCount(strObj, average) << endl;

	// Display the average number of letters.
	cout << "Average number of letters per word: "
		 << average << endl << endl;

	return 0;
}

//***************************************************
// Function wordCount                               *
// This function counts and returns the number of   *
// words in the string passed into str. It also     *
// calculates the average number of letters in each *
// word, and stores that value in the reference     *
// parameter average.                               *
//***************************************************

int wordCount(char *str, double &average)
{
	int numWords = 0;		// To hold the number of words
	int totalLetters = 0;	// To hold the number of letters

	while (*str != 0)
	{
		// Skip any leading spaces
		while (*str != 0 && isspace(*str))
		{
			str++;
		}
		
		if (*str != 0)
		{
			numWords++;
		}
		
		// Skip over the next word
		while (*str != 0 && !isspace(*str))
		{
			totalLetters++;
			str++;
		}
	}

	// Calculate the average.
	average = totalLetters / static_cast<double>(numWords);

	return numWords;
}

//***************************************************
// Overloaded Function wordCount                    *
// This function counts and returns the number of   *
// words in the string passed into strObj. It also  *
// calculates the average number of letters in each *
// word, and stores that value in the reference     *
// parameter average.                               *
//***************************************************
int wordCount(string strObj, double &average)
{
	const char SPACE = ' ';
	const char TAB = '\t';

	int numSpaces = 0;		// Space counter
	int numCharacters = 0;	// Character counter
	int totalLetters = 0;	// To hold the total number of letters.
	int numWords = 0;		// To hold the number of words

	// Get the length of the string object.
	int length = strObj.length();

	// Step through the string object.
	for (int i = 0; i < length; i++)
	{
		// Determine if there is a space or tab.
		if (strObj.at(i) == SPACE || strObj.at(i) == TAB)
		{
			// Increment the number of spaces.
			numSpaces++;
			// Set the number of characters to zero.
			numCharacters = 0;
		}
		// Determine if there is a character.
		else
		{
			// Increment the number of characters.
			numCharacters++;
			// Set the number of spaces to zero.
			numSpaces = 0;
			// Increment the total number of letters.
			totalLetters++;
		}
		// Determine if a character was found after a space.
		if (numSpaces == 0 && numCharacters == 1)
			numWords++;	// Increment the number of words.
	}

	// Calculate the average number of letters.
	average = totalLetters / static_cast<double>(numWords);

	// Return the number of words.
	return numWords;
}