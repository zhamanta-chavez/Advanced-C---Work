// Word frequency
#include <iostream>
#include <fstream>
#include <string>
#include <map>
using namespace std;

int main()
{
	// Variables
	string filename,   // To hold the filename
		   input;      // To hold an item read from the file

	// File object
	ifstream file;

	// Map to hold the words and their frequencies
	map<string, int> words;

	// Get the name of the file.
	cout << "Enter a filename: ";
	getline(cin, filename);

	// Open the file.
	file.open(filename);

	// While not at the end of the file
	while (file >> input)
	{
		if (words.count(input))
		{
			words[input]++;
		}
		else
		{
			words.emplace(make_pair(input, 1));
		}
	}

	// Close the file.
	file.close();

	// Display the word frequency.
	cout << "\nWord Frequency:";
	cout << "\n---------------" << endl;
	for (auto element : words)
	{
		cout << element.first << ": " << element.second << endl;
	}

	return 0;
}
