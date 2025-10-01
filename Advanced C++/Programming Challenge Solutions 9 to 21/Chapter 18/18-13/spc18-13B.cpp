// Chapter 18, Programming Challenge 13: RainFall Statistics Modification #2

// This program reads the data from a file.

#include <iostream>
#include <iomanip>
#include "LinkedList.h"
using namespace std;

int main()
{
   // LinkedList to hold the rainfall data.
   LinkedList<double> rainFall;

   // Read the data from the file.
   rainFall.readFromFile("rainfall.txt");
   
   // Set the numeric output formatting.
   cout << fixed << showpoint << setprecision(2) << endl;
   
   // Display the total rainfall.
   cout << "The total rainfall for the period is ";
   cout << rainFall.getTotal() << " inches." << endl;
   
   // Display the average rainfall.
   cout << "The average rainfall for the period is ";
   cout << rainFall.getAverage() << " inches." << endl;

   // Display the largest amount of rainfall.
   cout << "The largest amount of rainfall was ";
   cout << rainFall.getLargest() << " inches in month ";
   cout << (rainFall.getLargestPosition() + 1) 
	    << "." << endl;

   // Display the smallest amount of rainfall.
   cout << "The smallest amount of rainfall was ";
   cout << rainFall.getSmallest() << " inches in month ";
   cout << (rainFall.getSmallestPosition() + 1) 
	    << "." << endl << endl;

   return 0;
}