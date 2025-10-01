// Capital Quiz
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <map>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function prototypes
void split(const string&, char, vector<string>&);
void getMappings(map<string, string> &);
void quiz(map<string, string>, int);

int main()
{
	const int NUM_QUESTIONS = 5;
	map<string, string> capitals;

	// Build the map.
	getMappings(capitals);

	// Run the quiz.
	quiz(capitals, NUM_QUESTIONS);
	return 0;
}

//**************************************************************
// The split function splits s into tokens, using delim as the *
// delimiter. The tokens are added to the tokens vector.       *
// (See Chapter 10 in your textbook for more information about *
// this function.)                                             *
//**************************************************************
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

//**************************************************************
// The getMappings function reads the states and capitals      *
// from a file named StateCapitals.txt and stores them as      *
// key-value pairs in the capitals parameter, that is passed   *
// by reference.                                                *
//**************************************************************
void getMappings(map<string, string> &capitals)
{
	string line;                   // To hold a line of input
	ifstream infile;               // Input file object
	vector<string> tokens;         // To hold tokenized state & capital
	
	// Open the file.
	infile.open("StateCapitals.txt");

	// Read the first line.
	getline(infile, line);

	// Process the file.
	while (infile)
	{
		// Tokenize the line.
		split(line, ',', tokens);

		// Add the tokens to the map.
		capitals.emplace(make_pair(tokens.at(0), tokens.at(1)));

		// Clear the tokens vector for the next pass.
		tokens.clear();

		// Read the next line.
		getline(infile, line);
	}

	// Close the file.
	infile.close();
}

void quiz(map<string, string> capitals, int numQuestions)
{
	// Counters for correct and incorrect responses
	int correct = 0, incorrect = 0;

	// To hold the user's response
	string response;

	// To hold a random number
	int n;

	// Iterator for the map
	map<string, string>::iterator iter;

	// Seed the random number generator.
	srand(time(0));

	// Prep the user.
	cout << "I'm going to ask you for the capitals of "
		 << numQuestions << " states." << endl;

	// Quiz the user.
	for (int i = 0; i < numQuestions; i++)
	{
		// Get a random number in the range of 1-50.
		n = (rand() % (50)) + 1;

		// Initialize the iterator.
		iter = capitals.begin();

		// Use the iterator to move to the nth element
		// in the map.
		for (int j = 0; j < n; j++)
		{
			iter++;
		}

		// Quiz the student.
		cout << "What is the capital of " << iter->first << "? ";
		getline(cin, response);

		// Correct or incorrect?
		if (response == iter->second)
		{
			correct++;
			cout << "Correct!" << endl;
		}
		else
		{
			incorrect++;
			cout << "Sorry, that's incorrect." << endl;
		}
	}

	// Display the results.
	cout << "End of the quiz." << endl;
	cout << "Correct answers: " << correct << endl;
	cout << "Incorrect answers: " << incorrect << endl;
}