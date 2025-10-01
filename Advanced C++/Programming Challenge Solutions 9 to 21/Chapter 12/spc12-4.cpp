// Chapter 12, Programming Challenge 4: Tail Program
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
   ifstream file;       // File stream object
   string name;         // To hold the file name
   string inputLine;    // To hold a line of input
   long seekTo = 0;     // A position in the file
   int newLines = 0;    // Line counter

   // Get the file name.
   cout << "Enter the file name: ";
   getline(cin, name);
   
   // Open the file in binary mode.
   file.open(name, ios::binary);
   
   // Test for errors.
   if (!file)
   {
      // There was an error so display an error
      // message and end the program.
      cout << "Error opening " << name << endl;
      exit(EXIT_FAILURE);
   }

   // Go to the end of the file.
   file.seekg(0L, ios::end);
    
   // Back up 10 lines or to the beginning
   // of the file, whichever comes first.  
   while (newLines < 10)
   {
      // Get the current position.
      long pos = file.tellg();
      
      // If we've backed up to the beginning
      // of the file, break out of the loop.
      if (pos == 0) 
         break;
         
      // Back up one position in the file.
      seekTo--;
      file.seekg(seekTo, ios::end);
      
      // If we backed up to a newline, update
      // the line counter.
      if (file.get() == '\n')
         newLines++;
   }
    
   // Now display the file contents, from the
   // current position forward. 
   while (!file.eof())
   {
      // Get a line from the file.
      getline(file, inputLine, '\n');
      
      // Display the line.
      cout << inputLine << endl;
   }
   
   // Close the file.
   file.close();

   return 0;
}