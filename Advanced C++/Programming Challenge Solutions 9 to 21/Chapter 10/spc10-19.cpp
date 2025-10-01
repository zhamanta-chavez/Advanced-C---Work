// Chapter 10, Programming Challenge 19: Check Writer
#define _CRT_SECURE_NO_WARNINGS	// Disables Visual Studio security warnings

#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
#include <cstdlib>
using namespace std;

// Constants for array sizes
const int SIZE = 81;
const int NUM_ONES = 10;
const int NUM_TEENS = 20;
const int NUM_TENS = 10;

// The onesWords array contains the words for
// the numbers in the "ones" place.
char onesWords[NUM_ONES][SIZE] = {
   "",
   "One",
   "Two",
   "Three",
   "Four",
   "Five",
   "Six",
   "Seven",
   "Eight",
   "Nine" };

// The teensWords array contains the words for 
// the teen numbers.
char teensWords[NUM_TEENS][SIZE] = { "","","","","","","","","","",
   "Ten",
   "Eleven",
   "Twelve",
   "Thirteen",
   "Fourteen",
   "Fifteen",
   "Sixteen",
   "Seventeen",
   "Eighteen",
   "Nineteen" };
   
// The tensWords array contains the words for numbers
// in the tens place.
char tensWords[NUM_TENS][SIZE] = {
   "",
   "Ten",
   "Twenty",
   "Thirty",
   "Forty",
   "Fifty",
   "Sixty",
   "Seventy",
   "Eighty",
   "Ninety" };

// Function Prototypes
void englishNum(double, char[]);

int main()
{
   double value;           // The amount of the check
   char date[SIZE],        // The check's date
        payee[SIZE],       // The payee's name
        wordString[SIZE];  // The word-version of the amount

   // Get the date.
   cout << "\nEnter the date: ";
   cin.getline(date, SIZE);
   
   // Get the payee
   cout << "\nEnter the payee: ";
   cin.getline(payee, SIZE);
   
   // Get the amount of the check.
   cout << "\nEnter the amount: ";
   cin >> value;
   
   // Validate the amount.
   while (value < 0 || value > 10000)
   {
      cout << "Invalid amount: amount cannot be negative "
           << "or over 10000.\n";
      cout << "Enter the amount: ";
      cin >> value;
   }
   
   // Set up the floating-point formatting.
   cout << fixed << showpoint << setprecision(2);
   
   // Display the date.
   cout << setw(60) << right;
   cout << "Date: " << date << endl << endl;
   
   // Display the payee.
   cout << "Pay to the order of:  " << payee << "\t\t\t";
   cout << "$" << value << endl;
   
   // Display the English word version of the amount.
   englishNum(value, wordString);
   cout << wordString << endl << endl;
   return 0;
}

//****************************************************************
// Function englishNum                                           *
// This function reads the number in num and builds              *
// an english word version of the number, which is stored in str.*
//****************************************************************
void englishNum(double num, char str[])
{
   int ks, huns, tens, teens, ones, cents;
   char fracString[10];

   *str = 0;
   if (num == 10000)
   {
	   strcpy(str, "Ten Thousand and 0 cents");
       return;
    }

    // Get the thousands part.
   ks = static_cast<int>(num / 1000);
    
   if (ks > 0)
    {
	   strcat(str, onesWords[ks]);
	   strcat(str, " thousand ");
        num -= (ks * 1000);
    }

   // Get the hundreds part.
    huns = static_cast<int>(num / 100);

    if (huns > 0)
    {
		strcat(str, onesWords[huns]);
		strcat(str, " hundred ");
        num -= (huns * 100);
    }

   // Get the tens part.
    tens = static_cast<int>(num / 10);

    if (tens > 1)
    {
		strcat(str, tensWords[tens]);
		strcat(str, " ");
         num -= (tens * 10);
         ones = static_cast<int>(num);

		 if (ones > 0)
		 {
			 strcat(str, onesWords[ones]);
			 num -= ones;
		 }
    }
    else if (tens == 1)
    {
      teens = static_cast<int>(num);
	  strcat(str, teensWords[teens]);
      num -= static_cast<int>(num);
    }

   // Get the cents.
    strcat(str, " and ");
    cents = static_cast<int>(num * 100);  // Convert fractional part to whole
	strcpy(fracString, to_string(cents).c_str());
	strcat(str, fracString);
	strcat(str, " cents");
}