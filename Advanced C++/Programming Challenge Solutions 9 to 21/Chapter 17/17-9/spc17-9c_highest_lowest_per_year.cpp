// This program displays the highest and lowest gas prices for
// each year recorded in the file GasPrice.txt
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "GasPrice.h"
using namespace std;

// Function prototypes
void buildVector(vector<GasPrice> &);
void split(const string&, char, vector<string>&);
void displayHighestPerYear(vector<GasPrice>);
void displayLowestPerYear(vector<GasPrice>);

int main()
{
	// Named Constants
	int STARTING_YEAR = 1993;
	int ENDING_YEAR = 2013;

	// vector to hold the GasPrice objects
	vector<GasPrice> gasPrices;

	// Build the vector.
	buildVector(gasPrices);

	// Display the highest prices per year.
	cout << "Highest Price Per Year" << endl;
	cout << "----------------------" << endl;
	displayHighestPerYear(gasPrices);

	// Display the lowest prices per year.
	cout << "Lowest Price Per Year" << endl;
	cout << "----------------------" << endl;
	displayLowestPerYear(gasPrices);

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

// The displayHighestPerYear function steps through the gas vector
// displaying the highest price for each year.
void displayHighestPerYear(vector<GasPrice> gas)
{
	int currentYear = gas.at(0).getYear();   // Get the year of the first element
	double highest = gas.at(0).getPrice();   // Get the price of the first element

	// Step through the vector.
	for (GasPrice gp : gas)
	{
		if (gp.getYear() == currentYear)
		{
			if (gp.getPrice() > highest)
			{
				highest = gp.getPrice();
			}
		}
		else
		{
			// Display the highest for the year.
			cout << "Highest price for " << currentYear
				 << ": $" << highest << endl;
			currentYear = gp.getYear();
			highest = gp.getPrice();
		}
	}

	// Display the highest for the year.
	cout << "Highest price for " << currentYear
		 << ": $" << highest << endl;
}

// The displayLowestPerYear function steps through the gas vector
// displaying the lowest price for each year.
void displayLowestPerYear(vector<GasPrice> gas)
{
	int currentYear = gas.at(0).getYear();   // Get the year of the first element
	double lowest = gas.at(0).getPrice();   // Get the price of the first element

	// Step through the vector.
	for (GasPrice gp : gas)
	{
		if (gp.getYear() == currentYear)
		{
			if (gp.getPrice() > lowest)
			{
				lowest = gp.getPrice();
			}
		}
		else
		{
			// Display the lowest for the year.
			cout << "Lowest price for " << currentYear
			 	 << ": $" << lowest << endl;
			currentYear = gp.getYear();
			lowest = gp.getPrice();
		}
	}

	// Display the lowest for the year.
	cout << "Lowest price for " << currentYear
		 << ": $" << lowest << endl;
}