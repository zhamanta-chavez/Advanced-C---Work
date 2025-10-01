// Chapter 12, Programming Challenge 3: Punch Line
#include <iostream>
#include <string>
#include <cstdlib>
#include <fstream>
using namespace std;
 
// Function prototypes
void displayAllLines(ifstream &infile);
void displayLastLine(ifstream &infile);  

int main()
{
   string fileName1;	// To hold the 1st file name
   string fileName2;	// To hold the 2nd file name
   
   // File stream objects
   ifstream jokeFile;
   ifstream punchlineFile;
          
   // Explain the program to the user.
   cout << "This program will print a joke "
        << "and its punch line.\n\n";
        
   // Get the joke file name.
   cout << "Enter the name of the file holding "
        << "the joke (joke.txt): ";
   cin  >> fileName1;
   
   // Get the punch line file name.
   cout << "Enter the name of the file holding "
        << "the punch line (punchline.txt): ";
   cin  >> fileName2;
   
   // Open the joke file.
   jokeFile.open(fileName1);
   
   // Test for errors.
   if (!jokeFile)
   {
      cout << "The file " << fileName1 
           << " could not be opened.";
      exit(0);
   }
   
   // Open the punch line file.
   punchlineFile.open(fileName2);  
   
   // Test for errors.
   if (!punchlineFile)
   {
      cout << "The file " << fileName2
           << " could not be opened.";
      exit(0);
   }
   
   cout << endl << endl; 
   
   // Call displayAllLines to display the
   // contents of the joke file.
   displayAllLines(jokeFile);
   
   // Call displayLastLine to display the 
   // last line in the punch line file.
   displayLastLine(punchlineFile); 
   cout << endl;   
   
   // Close the files.
   jokeFile.close();
   punchlineFile.close();
   
   return 0;
}

//**************************************************
// The displayAllLines function reads and displays *
// all lines in the text file whose ifstream       *
// variable is passed to the function.             *
//**************************************************
void displayAllLines(ifstream &infile)
{
   string line;  // To hold a line of input
   
   // Just to make sure we are at the beginning
   // of the file, seek to the beginning and clear
   // any error bits.
   infile.seekg(0, ios::beg);
   infile.clear();
   
   // Read the first line.
   getline(infile, line, '\n' );
   
   while (!infile.eof())
   {
      // Display the line.
      cout << line << endl;
      
      // Read the next line.
      getline(infile, line, '\n');
   }
}
   
//***************************************************
// The displayLastLine displays the final line in   *
// a file. It finds it by going to the end of the   *
// file and then backing up a character at a time   *
// until it reaches the beginning of the last line. *
//***************************************************
void displayLastLine(ifstream &infile)
{
   char ch;                    // To hold a character
   string line;				   // To hold a line of input
   bool foundLastLine = false; // Flag, intitalized to false
       
   // Find the beginning of the last line
   // Clear the eof bit just in case we're
   // already at end of the file.
   infile.clear();
   
   // Go to the end of the file.
   infile.seekg(0, ios::end);
   
   // Move backwards to beginning of the
   // final char in the file and read it in
   infile.seekg(-1, ios::cur);
   ch = infile.get();
  
   // Back up until we find a newline.
   while (infile && !foundLastLine)
   {
      // If the char just read is NOT a newline...
      if (ch != '\n') 
      {
         // Back up two more characters (one
         // to skip the char just read and one
         // more to move just before the previous
         // char so we can read it next.
         infile.seekg(-2, ios::cur);
         ch = infile.get();
      }
      else
      {
         // We found the newline at the end of the
         // next to last line, so we are where we
         // want to be. The next char begins the
         // final line.
         foundLastLine = true;
      }
   }

   // Read final line and display it
   getline(infile, line, '\n');
   cout << line;
}