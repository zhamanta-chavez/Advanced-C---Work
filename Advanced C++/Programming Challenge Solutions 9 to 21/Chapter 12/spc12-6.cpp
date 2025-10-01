// Chapter 12, Programming Challenge 6: String Search
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
   ifstream file;     // File stream object
   string name;       // To hold the file name
   string inputLine;  // To hold a line of input
   string search;     // The string to search for
   int found = 0;     // Counter

   // Get the file name.
   cout << "Enter the file name: ";
   getline(cin, name);
   
   // Open the file.
   file.open(name);
   
   // Test for errors.
   if (!file)
   {
      // There was an error so display an error
      // message and end the program.
      cout << "Error opening " << name << endl;
      exit(EXIT_FAILURE);
   }

   // Get the string to search for.
   cout << "Enter string to search for: ";
   getline(cin, search);
   
   // Search for the string.
   while (!file.eof())
   {
      // Get a line of input.
      getline(file, inputLine, '\n');
      
      // Determine whether the line contains
      // the string.
      if (inputLine.find(search) != -1)
      {
         // Yes it did. Display the line.
         cout << inputLine << endl;
         
         // Update the counter.
         found++;
      }
   }

   // Close the file.
   file.close();
   
   // Display the number of times the string
   // was found in the file.
   cout << "\n\"" << search << "\" was found "
	    << found << " times.\n";

   return 0;
}