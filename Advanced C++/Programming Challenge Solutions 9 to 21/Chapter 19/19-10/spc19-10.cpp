// Chapter 19, Programming Challenge 10: File Filter
#include <iostream>
#include<fstream>
#include<cstdlib>
#include "DynQueue.h"
using namespace std;

int main()
{
	// Create a file input stream object.
	fstream file1("file1.txt", ios::in);

	// Create a file output stream object.
	fstream file2("file2.txt", ios::out);

	// Creatre a queue to hold characters.
	Dynque<char> queue;

	char catchChar, ch;

	// Read all the characters from file #1
	// and enqueue them.
	file1.get(catchChar);
	while (!file1.eof())
	{
		queue.enqueue(toupper(catchChar));
		file1.get(catchChar);
	}

	// Close file #1.
	file1.close();

	// Dequeue each character and write it
	// to file #2.
	while (!queue.isEmpty())
	{
		queue.dequeue(ch);
		file2.put(ch);
	}

	// Close file #2.
	file2.close();

	// Re-open file #2.
	file2.open("file2.txt", ios::in);  

	// Read each character from the file
	// and display it.
	file2.get(ch);
	while (!file2.eof())
	{
		cout << ch;
		file2.get(ch);
	}

	// Close file #2.
	file2.close();

	return 0;
}