// Chapter 18, Programming Challenge 13: RainFall Statistics Modification #2

// This program gathers the data from the user and
// writes it to a file.

#include <iostream>
#include <iomanip>
#include "LinkedList.h"
using namespace std;

int main()
{
   int months;  // The number of months

   // Get the number of months.
   cout << "How many months will you enter? ";
   cin >> months;

   // Validate
   while (months <= 0)
   {
	   cout << "Enter at least 1 for the number of months: ";
	   cin >> months;
   }

   // LinkedList to hold the rainfall data.
   LinkedList<double> rainFall;

   // Get the rainfall for each month.
   for (int month = 0; month < months; month++)
   {
      double rainAmount;

      // Get this month's rainfall.
      cout << "Enter the rainfall (in inches) for month #";
      cout << (month + 1) << ": ";
      cin >> rainAmount;
	        
      // Validate the value entered.
      while (rainAmount < 0)
      {  
         cout << "Rainfall must be 0 or more.\n"
              << "Please re-enter: ";
         cin  >> rainAmount;
      }

	  // Append the rain amount to the list.
	  rainFall.appendNode(rainAmount);
   }
   
   // Save the list to a file.
   rainFall.saveToFile("rainfall.txt");
   cout << "The data is saved to rainfall.txt.\n";

   return 0;
}