//  Chapter 12, Programming Challenge 8: Array/File Functions
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

// Constant for array size
const int SIZE = 10;

// Function prototypes
void arrayToFile(string, int *, int);
void fileToArray(string, int *, int);

int main()
{
   // Loop counter.
   int index;
   
   // An array of values to write to the file.
   int outNumbers[SIZE] = { 1, 2, 3, 4, 5, 
                            6, 7, 8, 9, 10 };
   
   // An array to hold the numbers that we read
   // from the file.
   int inNumbers[SIZE];
   
   // Display the elements of outNumbers.
   cout << "Here are the numbers we are writing to "
        << "the file: \n";
   for (index = 0; index < SIZE; index++)
   {
	   cout << outNumbers[index] << " ";
   }
      
   cout << endl << endl;
   
   // Write the elements of outNumbers to a file.
   arrayToFile("my_numbers.dat", outNumbers, SIZE);
   
   // Read the values from the file into the
   // inNumbers array;
   fileToArray("my_numbers.dat", inNumbers, SIZE);

   // Display the elements of inNumbers.
   cout << "Here are the numbers we read from "
        << "the file: \n";
   for (index = 0; index < SIZE; index++)
   {
	   cout << inNumbers[index] << " ";
   }
      
   cout << endl;
   
   return 0;
}

//*********************************************************
// The arrayToFile function opens a file in binary mode   *
// and writes the contents of an int array to the file.   *
// The filename parameter is the name of the file, the    *
// array parameter is a pointer to the array, and the     *
// size parameter is the number of elements in the array. *
//*********************************************************
void arrayToFile(string filename, int *array, int size)
{
   // File stream object.
   fstream outFile;
   
   // Open the file.
   outFile.open(filename, ios::out | ios::binary);
   
   // Test for errors.
   if (!outFile)
   {
      // There was an error so display an error
      // message and end the program.
      cout << "Error opening " << filename << endl;
      exit(EXIT_FAILURE);
   }
   
   // Write the array to the file.
   outFile.write(reinterpret_cast<char *>(array),
                 (size * sizeof(int)));

   // Close the file.
   outFile.close();
}

//*********************************************************
// The fileToArray function opens a file in binary mode   *
// and reads itscontents into an int array.               *
// The filename parameter is the name of the file, the    *
// array parameter is a pointer to the array, and the     *
// size parameter is the number of elements in the array. *
//*********************************************************
void fileToArray(string filename, int *array, int size)
{
   // File stream object.
   fstream inFile;
   
   // Open the file.
   inFile.open(filename, ios::in | ios::binary);
   
   // Test for errors.
   if (!inFile)
   {
      // There was an error so display an error
      // message and end the program.
      cout << "Error opening " << filename << endl;
      exit(EXIT_FAILURE);
   }
   
   // Read the contents of the file into the array.
   inFile.read(reinterpret_cast<char *>(array),
               (size * sizeof(int)));
 
   // Close the file.
   inFile.close();
}