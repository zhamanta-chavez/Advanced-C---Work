// Chapter 10, Programming Challenge 5: Sentence Capitalizer
#include <iostream>
#include <cctype>
using namespace std;

// Function prototype
void capital(char*);

int main()
{
	// Constant for the array size
	const int SIZE = 1024;
   
	// Array to hold sentences.
	char cstring[SIZE];

	// Get a string consisting of at least two
	// sentences from the user.
	cout << "Enter at least two sentences, but "
		 << "do not use capital letters.\n";
	cin.getline(cstring, SIZE);

	// Capitalize the first word of each sentence.
	capital(cstring);

	// Display the resulting string.
	cout << "\nHere are your sentences with "
		 << "beginning words capitalized:\n";
	cout << cstring << endl << endl;
   
	return 0;
}

//***************************************************
// Function capital                                 *
// This function capitalizes the first word of each *
// sentence in the string pointed to by str.        *
//***************************************************

void capital(char *str)
{
	// The period flag is set each time we encounter
	// a period, marking the end of a sentence. We
	// initialize period to true so we will capitalize
	// the first character of the first sentence.
	bool period = true;

	// Step through the string until
	// we find a null character.
	while (*str != '\0')
	{
		// Skip leading spaces so str points
		// to the first non-space character
		// in the next sentence.
		while (*str != 0 && isspace(*str))
			str++;

		// If we've previously encountered a period
		// (or we're at the first letter of the first
		// sentence), then we need to capitalize this
		// character.
		if (period && *str != '\0')
		{
			*str = toupper(*str);
         
			// Set period to false because the last
			// non-space character we encountered was
			// not a period.
			period = false;
		}

		// Skip over any non-null, non-period
		// characters. This will put us at the next
		// period or at the end of the string.
		while (*str != 0 && *str != '.' )
		{
			// This character is not a period,
			// so pass it by.
			str++;
		}

		// We've either stopped at a period or at
		// the end of string. If it's a period we
		// need to indicate that and go to the
		// next character.
		if (*str == '.')
		{
			period = true;
			str++;
		}
      
	} // End of the while loop
}