// Chapter 10, Programming Challenge 7: Name Arranger
#define _CRT_SECURE_NO_WARNINGS	// Disables Visual Studio security warnings

#include <iostream>
#include <cstring>
using namespace std;

// Constants for the name sizes
const int SIZE = 21;
const int FULL_SIZE = 63;

int main()
{
   char first[SIZE];       // To hold the first name
   char middle[SIZE];      // To hold the middle name
   char last[SIZE];        // To hold the last name
   char full[FULL_SIZE];   // To hold the full name

   // Get the first name.
   cout << "Enter your first name: ";
   cin.getline(first, SIZE);
   
   // Get the middle name.
   cout << "Enter your middle name: ";
   cin.getline(middle, SIZE);
   
   // Get the last name
   cout << "Enter your last name: ";
   cin.getline(last, SIZE);
   
   // Copy the names to the full array.
   strcpy(full, last);
   strcat(full, ", ");
   strcat(full, first);
   strcat(full, " ");
   strcat(full, middle);
   
   // Display the full name.
   cout << full << endl;
   return 0;
}