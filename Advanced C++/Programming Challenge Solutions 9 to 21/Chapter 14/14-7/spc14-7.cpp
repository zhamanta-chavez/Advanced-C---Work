// Chapter 14, Programming Challenge 7: Month Class
#include <iostream>
#include "Month.h"
using namespace std;

int main()
{
   // Create a Month object
   Month m("October");

   cout << m.getMonthName() << endl;
   cout << m.getMonthNumber() << endl << endl;

   m.setMonthName("July");
   cout << m.getMonthName() << endl;
   cout << m.getMonthNumber() << endl << endl;

   m.setMonthNumber(2);
   cout << m.getMonthName() << endl;
   cout << m.getMonthNumber() << endl << endl;;

   // Test the prefix ++ operator.
   cout << ++m << endl;

   // Test the postfix ++ operator.
   cout << m++ << endl;
   cout << m << endl << endl;

   // Test the prefix -- operator.
   cout << --m << endl;

   // Test the postfix ++ operator.
   cout << m-- << endl;
   cout << m << endl << endl;
   return 0;
}