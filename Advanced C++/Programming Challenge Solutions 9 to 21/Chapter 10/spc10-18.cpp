// Chapter 10, Programming Challenge 18: Phone Number List
/* NOTE TO BORLAND C++ BUILDER 5 USERS:
   The getline(cin, str) function in Borland C++ Builder 5 somehow
   corrupts the string read so that the find(string, pos) member function
   fails to work. Using find(string.data(), pos) seems to get around the
   difficulty
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
   const int SIZE = 11;
   string  name; //name to look for
   string  phoneDirectory[SIZE] = {
	   "Alejandra Cruz, 555-1223",
	   "Joe Looney, 555-0097",
	   "Geri Palmer, 555-8787",
	   "Li Chen, 555-1212",
	   "Holly Gaddis, 555-8878",
	   "Sam Wiggins, 555-0998",
	   "Bob Kain, 555-8712",
	   "Tim Haynes, 555-7676",
	   "Warren Gaddis, 555-9037",
	   "Jean James, 555-4939",
	   "Ron Palmer, 555-2783" };

   // Get a name or partial name to search for.
   cout << "Enter a name or partial name to search for: ";
   getline(cin, name);
   
   cout << "\nHere are the results of the search: " << endl;
   int numberEntriesFound = 0;

   for (int k = 0; k < SIZE; k++)
   {
      if (phoneDirectory[k].find(name.data(), 0) < phoneDirectory[k].length())
      {
         numberEntriesFound ++;
         cout << phoneDirectory[k] << endl;
      }
   }
   if (numberEntriesFound == 0)
      cout << "\nNo Entries were found for " << name;
   return 0;
}