// Chapter 12, Programming Challenge 2: File Display Program
#include <iostream>
#include <string>
#include <cstdlib>    // For the exit function
#include <fstream>    // For ifstream
using namespace std;

int main()
{
   string name;       // To hold a file name
   string inputLine;  // To hold a line of input
   int lines = 0;     // Counter for line numbers
   ifstream file;     // File stream object

   // Get the name of the file.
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
   
   // Read the contents of the file and display
   // each line.
   while (!file.eof())
   {
      // Get a line from the file.
      getline(file, inputLine, '\n');
      
      // Display the line.
      cout << inputLine << endl;
      
      // Update the line counter.
      lines++;
      
      // If we just displayed the 24th line, pause
      // the screen.
      if (lines == 24)
      {
         cout << "Press ENTER to continue...";
         cin.get();
         lines = 0;
      }
   }
   
   // Close the file.
   file.close();

   return 0;
}