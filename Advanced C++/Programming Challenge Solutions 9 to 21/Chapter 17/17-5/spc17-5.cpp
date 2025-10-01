// Text file analysis
#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>
#include <set>
using namespace std;

// Function prototypes
void fileToSet(string, set<string> &);
void displayUnion(set<string>, set<string>);
void displayIntersection(set<string>, set<string>);
void displayDifference(set<string>, set<string>);
void displaySymmetricDifference(set<string>, set<string>);

int main()
{
	// To hold the filenames
	string filename1, filename2;

	// Sets to hold each file's words
	set<string> file1words;
	set<string> file2words;

	// Get the name of the files.
	cout << "Enter the name of file #1: ";
	getline(cin, filename1);
	cout << "Enter the name of file #2: ";
	getline(cin, filename2);
	cout << endl;

	// Build the sets.
	fileToSet(filename1, file1words);
	fileToSet(filename2, file2words);

	// Display the unique words in both files.
	cout << "Unique words in both files combined:" << endl;
	cout << "------------------------------------" << endl;
	displayUnion(file1words, file2words);
	cout << endl;

	// Display only the words that appear in both files.
	cout << "Words that appear in both files:" << endl;
	cout << "--------------------------------" << endl;
	displayIntersection(file1words, file2words);
	cout << endl;

	// Display the words that appear in file #1 but
	// not in file #2.
	cout << "Words that appear only in file #1:" << endl;
	cout << "----------------------------------" << endl;
	displayDifference(file1words, file2words);
	cout << endl;

	// Display the words that appear in file #2 but
	// not in file #1.
	cout << "Words that appear only in file #2:" << endl;
	cout << "----------------------------------" << endl;
	displayDifference(file2words, file1words);
	cout << endl;

	// Display the words that appear in either file, but
	// not in both files.
	cout << "Words that appear in either file but not both:" << endl;
	cout << "----------------------------------------------" << endl;
	displaySymmetricDifference(file2words, file1words);
	cout << endl;

	return 0;
}

// The fileToSet function opens the specified file for reading
// and then reads all of the words from the file into the
// wordSet set. The wordSet set is passed by reference.
void fileToSet(string filename, set<string> &wordSet)
{
	// To hold input
	string input;

	// File object
	ifstream infile;

	// Open the file.
	infile.open(filename);

	// While not at the end of the file
	while (infile >> input)
	{
		wordSet.insert(input);
	}

	// Close the file.
	infile.close();
}

// The displayUnion function displays the union of two
// set<string> objects.
void displayUnion(set<string> set1, set<string> set2)
{
	// Create a vector to hold the union. 
	vector<string> result(set1.size() + set2.size());

	// Get the union of the sets. 
	auto iter = set_union(set1.begin(), set1.end(),
		set2.begin(), set2.end(),
		result.begin());

	// Resize the result vector to remove unused elements.
	result.resize(iter - result.begin());

	// Display the result vector's elements
	for (auto element : result)
	{
		cout << element << " ";
	}
	cout << endl;
}

// The displayIntersection function displays the intersection
// of two set<string> objects.
void displayIntersection(set<string> set1, set<string> set2)
{
	// Create a vector to hold the intersection. 
	vector<string> result(set1.size() + set2.size());

	// Get the intersection of the sets. 
	auto iter = set_intersection(set1.begin(), set1.end(),
		set2.begin(), set2.end(),
		result.begin());

	// Resize the result vector to remove unused elements.
	result.resize(iter - result.begin());

	// Display the result vector's elements
	for (auto element : result)
	{
		cout << element << " ";
	}
	cout << endl;
}

// The displayDifference function displays the difference
// of two set<string> objects.
void displayDifference(set<string> set1, set<string> set2)
{
	// Create a vector to hold the union. 
	vector<string> result(set1.size() + set2.size());

	// Get the difference of the sets. 
	auto iter = set_difference(set1.begin(), set1.end(),
		set2.begin(), set2.end(),
		result.begin());

	// Resize the result vector to remove unused elements.
	result.resize(iter - result.begin());

	// Display the result vector's elements
	for (auto element : result)
	{
		cout << element << " ";
	}
	cout << endl;
}

// The displaySymmetricDifference function displays the
// symmetric difference of two set<string> objects.
void displaySymmetricDifference(set<string> set1, set<string> set2)
{
	// Create a vector to hold the union. 
	vector<string> result(set1.size() + set2.size());

	// Get the symmetric difference of the sets. 
	auto iter = set_symmetric_difference(set1.begin(), set1.end(),
		set2.begin(), set2.end(),
		result.begin());

	// Resize the result vector to remove unused elements.
	result.resize(iter - result.begin());

	// Display the result vector's elements
	for (auto element : result)
	{
		cout << element << " ";
	}
}
