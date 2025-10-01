// File encryption
#include <iostream>
#include <fstream>
#include <string>
#include <map>
using namespace std;

int main()
{
	ifstream infile;               // Input file object
	ofstream outfile;              // Output file object
	string filename;               // File to encrypt
	char ch;                       // To hold a character

								   // A map of characters and their codes
	map<char, char> codes = { { 'A', '!' },{ 'a', 'q' },{ 'B', 'a' },{ 'b', 'z' },{ 'C', '@' },{ 'c', 'w' },
	{ 'D', 's' },{ 'd', 'x' },{ 'E', '#' },{ 'e', 'c' },{ 'F', 'd' },{ 'f', 'e' },
	{ 'G', '$' },{ 'g', 'r' },{ 'H', 'f' },{ 'h', 'v' },{ 'I', '%' },{ 'i', 't' },
	{ 'J', 'g' },{ 'j', 'b' },{ 'K', '^' },{ 'k', 'y' },{ 'L', 'h' },{ 'l', 'n' },
	{ 'M', '&' },{ 'm', 'u' },{ 'N', 'j' },{ 'n', 'm' },{ 'O', '*' },{ 'o', 'i' },
	{ 'P', 'k' },{ 'p', '<' },{ 'Q', '(' },{ 'q', 'o' },{ 'R', 'l' },{ 'r', '>' },
	{ 'S', ')' },{ 's', 'p' },{ 'T', ':' },{ 't', '/' },{ 'U', '-' },{ 'u', '[' },
	{ 'V', '"' },{ 'v', '+' },{ 'W', ']' },{ 'w', '\\' },{ 'X', ';' },{ 'x', '.' },
	{ 'Y', ',' },{ 'y', '|' },{ 'Z', '=' },{ 'z', '_' },{ ' ', '~' },{ ',', 'X' },
	{ '.', '2' },{ '?', '3' },{ '\n', '\t' },{ '\t', ' ' } };

	// Get the input file name.
	cout << "File to encrypt: ";
	getline(cin, filename);

	// Open the files.
	infile.open(filename);
	outfile.open("encrypted.txt");

	// Read the first character from the input file.
	infile.get(ch);

	// Process the file.
	while (infile)
	{
		// Encrypt the last character read.
		if (codes.count(ch))
		{
			outfile.put(codes.at(ch));
		}
		else
		{
			// If we don't have a matching character in the map,
			// write the character '\a'.
			outfile.put('\a');
		}

		// Read the next character from the input file.
		infile.get(ch);
	}

	// Close the files.
	infile.close();
	outfile.close();
	cout << "File encrypted." << endl;
	return 0;
}
