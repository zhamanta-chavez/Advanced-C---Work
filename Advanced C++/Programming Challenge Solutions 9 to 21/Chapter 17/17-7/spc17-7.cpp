// This program works, but it needs comments!!!!
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <map>
#include <set>
using namespace std;

// Function prototypes
void split(const string &, char, vector<string> &);
bool openFile(ifstream &);
bool buildMap(map<string, set<int>> &);
void writeIndex(map<string, set<int>>);
string trim(string &);

int main()
{
	map<string, set<int>> wordMap;

	if (buildMap(wordMap))
	{
		cout << "The map has " << wordMap.size() << " elements.\n";
		writeIndex(wordMap);
	}

	return 0;
}

// The writeIndex function writes the contents of wordMap to a file.
void writeIndex(map<string, set<int>> wordMap)
{
	ofstream outfile("index.txt");

	if (outfile)
	{
		// Step through the map...
		for (auto mapElement : wordMap)
		{
			// Write the word.
			outfile << mapElement.first << ": ";

			// Write the line numbers.
			for (auto setElement : mapElement.second)
			{
				outfile << setElement << " ";
			}
			outfile << endl;
		}
		outfile.close();
	}
	else
	{
		cout << "Error creating index file.\n";
	}
}

// The buildMap function opens a file and builds the word map.
bool buildMap(map<string, set<int>> &wordMap)
{
	ifstream inputFile;     // The input file
	string line;            // To hold a line from the file
	int lineCount = 0;      // To hold the line numbers
	vector<string> tokens;  // To hold tokens

	// Open the file.
	bool status = openFile(inputFile);

	// If the file was successfully opened...
	if (status)
	{
		// Get the first line from the file.
		getline(inputFile, line);

		// While we're not at the end of the file...
		while (inputFile)
		{
			// Update the line counter.
			lineCount++;

			// Clear previous tokens.
			tokens.clear();

			// Split the line into tokens.
			split(line, ' ', tokens);

			// Create elements from the tokens.
			for (auto element : tokens)
			{
				// Create an empty set.
				set<int> mySet;

				// Emplace the new element.
				wordMap.emplace(element, mySet);

				// Add the current line number to the element's set.
				wordMap[element].insert(lineCount);
			}

			// Get the next line from the file.
			getline(inputFile, line);
		}
		// Close the input file.
		inputFile.close();
	}

	return status;
}

// The openFile function opens the file and returns
// true or false to indicate whether it was successfully
// opened.
bool openFile(ifstream &inputFile)
{
	string filename;   // To hold the filename
	bool status;       // To hold the file-open-status

	// Get the filename.
	cout << "Enter the name of the file: ";
	getline(cin, filename);

	// Open the file.
	inputFile.open(filename);

	// Determine the file-open-status.
	if (inputFile)
		status = true;
	else
		status = false;

	return status;
}

// The split function splits a string into tokens. (See Chapter 10
// in your textbook for more information about this function.)
void split(const string& s, char delim, vector<string>& v) 
{
	int i = 0;

	// Find the first occurrence of the delimiter.
	int pos = s.find(delim);

	// While we haven't run out of delimiters...
	while (pos != string::npos)
	{
		// Extract the token.
		string token = s.substr(i, pos - i);

		// Trim leading & trailing whitespace.
		token = trim(token);

		// Push the token onto the vector.
		v.push_back(token);

		// Increment i to the next character position.
		i = pos++;

		// Find the next occurrence of the delimiter.
		pos = s.find(delim, pos);

		// If no more delimiters, extract the last token.
		if (pos == string::npos)
		{
			// Extract the token.
			string token = s.substr(i, pos - i);

			// Trim leading & trailing whitespace.
			token = trim(token);

			// Push the token onto the vector.
			v.push_back(token);
		}
	}
}

// The trim function returns a string that is a copy of
// str with its leading and trailing spaces trimmed away.
string trim(string &str)
{
	// Find the first character that is not a space.
	int first = str.find_first_not_of(' ');

	// find the last character that is not a space.
	int last = str.find_last_not_of(' ');

	// Return the substring between those two spaces.
	return str.substr(first, (last - first + 1));
}