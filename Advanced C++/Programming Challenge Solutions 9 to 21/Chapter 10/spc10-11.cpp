// Chapter 10, Programming Challenge 11: Case Manipulator
#define _CRT_SECURE_NO_WARNINGS	// Disables Visual Studio security warnings

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Constant for array size
const int SIZE = 80;

// Function prototypes
void upper(char []);
void lower(char []);
void reverse(char []);

int main()
{
   // Three character arrays
   char str1[SIZE], str2[SIZE], str3[SIZE];

   // Get a string
   cout << "Enter a string: ";
   cin.getline(str1, SIZE);

   // Copy the string to str2 and str3.
   strcpy(str2, str1);
   strcpy(str3, str1);
   
   // Change str1 to uppercase.
   cout << "After a call to Upper: ";
   upper(str1);
   cout << str1 << endl;
   
   // Change str2 to lowercase.
   cout << "After a call to Lower: ";
   lower(str2);
   cout << str2 << endl;
   
   // Reverse the case in str3.
   cout << "After a call to Reverse: ";
   reverse(str3);
   cout << str3 << endl;
   return 0;
}

//***********************************************
// Function upper                               *
// this function converts each character in the *
// str parameter array to uppercase.            *
//***********************************************

void upper(char str[])
{
   while (*str != 0)
   {
      if (!isupper(*str))
         *str = toupper(*str);
      str++;
   }
}

//***********************************************
// Function lower                               *
// this function converts each character in the *
// str parameter array to lowercase.            *
//***********************************************

void lower(char str[])
{
   while (*str != 0)
   {
      if (!islower(*str))
         *str = tolower(*str);
      str++;
   }
}

//***********************************************
// Function reverse                             *
// This function steps through each character   *
// in the str parameter array, converting each  *
// uppercase character to lowercase, and each   *
// lowercase character to uppercase.            *
//***********************************************

void reverse(char str[])
{
   while (*str != 0)
   {
      if (!isupper(*str))
         *str = toupper(*str);
      else if (!islower(*str))
         *str = tolower(*str);
      str++;
   }
}