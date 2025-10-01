// This program reads the file GasPrice.txt, and generates a text file that 
// lists the dates and prices, sorted from the lowest price to the highest.
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "GasPrice.h"
using namespace std;

// Function prototypes
void buildVector(vector<GasPrice> &);
void split(const string&, char, vector<string>&);
vector<GasPrice>::iterator lowestElement(vector<GasPrice> &);
void createLowToHighFile(vector<GasPrice>);

int main()
{
	// vector to hold the GasPrice objects
	vector<GasPrice> gasPrices;

	// Build the vector.
	buildVector(gasPrices);

	// Create the file with the elements sorted
	// by price from lowest to highest.
	cout << "Creating the file..." << endl;
	createLowToHighFile(gasPrices);
	cout << "File created." << endl;
	return 0;
}

// The buildVector fucntion builds a vector of GasPrice objects
// from the GasPrices.txt file.
void buildVector(vector<GasPrice> &gasPrices)
{
	// To hold a line of input
	string line;

	// To hold tokens
	vector<string> majorTokens;
	vector<string> dateTokens;

	// Open the file.
	ifstream inputFile("GasPrices.txt");

	// Read the first line from the file.
	getline(inputFile, line);

	// Process the file.
	while (inputFile)
	{
		// Split the date component from the price component.
		split(line, ':', majorTokens);

		// Split the date component into month, day, and year.
		split(majorTokens.at(0), '-', dateTokens);

		// Create a GasPrice object.
		GasPrice gp(stoi(dateTokens.at(0)), stoi(dateTokens.at(1)), 
			        stoi(dateTokens.at(2)), stod(majorTokens.at(1)));

		// Push the GasPrice object onto the vector.
		gasPrices.push_back(gp);

		// Clear the token vectors.
		majorTokens.clear();
		dateTokens.clear();

		// Read the next line from the file.
		getline(inputFile, line);
	}

	// Close the file.
	inputFile.close();
}

// The split function splits a string into tokens. (See Chapter 10
// in your textbook for more information about this function.)
void split(const string& s, char delim, vector<string>& tokens)
{
	int tokenStart = 0;  // Starting position of the next token

	// Find the first occurrence of the delimiter.
	int delimPosition = s.find(delim);

	// While we haven't run out of delimiters...
	while (delimPosition != string::npos)
	{
		// Extract the token.
		string tok = s.substr(tokenStart, delimPosition - tokenStart);

		// Push the token onto the tokens vector.
		tokens.push_back(tok);

		// Move delimPosition to the next character position.
		delimPosition++;

		// Move tokenStart to delmiPosition.
		tokenStart = delimPosition;

		// Find the next occurrence of the delimiter.
		delimPosition = s.find(delim, delimPosition);

		// If no more delimiters, extract the last token.
		if (delimPosition == string::npos)
		{
			// Extract the token.
			string tok = s.substr(tokenStart, delimPosition - tokenStart);

			// Push the token onto the vector.
			tokens.push_back(tok);
		}
	}
}


// The createLowToHighFile function creates a file named
// low_to_high.txt containing the elements of gas_list
// sorted from the lowest price to the highest price.
void createLowToHighFile(vector<GasPrice> gp)
{
	// Iterator to point to the element with the low price
	vector<GasPrice>::iterator lowIter;

	// Open a file for writing.
	ofstream outfile("low_to_high.txt");

	// Process the vector.
	while (!gp.empty())
	{
		// Get an iterator to the element with the lowest price.
		lowIter = lowestElement(gp);

		// Write that element's info to the file.
		outfile << lowIter->getMonth() << "-" << lowIter->getDay()
			    << "-" << lowIter->getYear() << ":" << lowIter->getPrice()
			    << endl;

		// Delete that element.
		gp.erase(lowIter);
	}

	// Close the file.
	outfile.close();
}

// The lowestElement function returns an iterator to the element
// with the lowest price.
vector<GasPrice>::iterator lowestElement(vector<GasPrice> &gp)
{
	// Define an iterator pointing to element 0 of gp.
	vector<GasPrice>::iterator iter = gp.begin();

	// Define a placeholder iterator.
	vector<GasPrice>::iterator placeholder = gp.begin();;

	// If iter is pointing to an element...
	if (iter != gp.end())
	{
		// Get the price that iter is pointing to.
		double lowest = iter->getPrice();

		// Increment the iterator.
		iter++;

		// Iterate over the vector, searching for the lowest price.	
		while (iter != gp.end())
		{
			if (iter->getPrice() < lowest)
			{
				lowest = iter->getPrice();
				placeholder = iter;
			}

			// Increment the iterator.
			iter++;
		}
	}

	// Return the iterator.
	return placeholder;
}
