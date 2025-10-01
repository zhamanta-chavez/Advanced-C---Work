//  Chapter 20, Programming Challenge 1: Iterative Factorial
#include <iostream>
using namespace std;

// Function prototype
int factorial(int);

int main()
{
   int number;

   // Get a number from the user.
   cout << "Enter an integer value and "
        << "I will display its factorial: ";
   cin >> number;
   
   // Display the factorial.
   cout << "The factorial of " << number << " is ";
   cout << factorial(number) << endl;
   
   return 0;
}

//*********************************************
// Definition of factorial function           *
// This function uses iteration to calculate  *
// the factorial of the argument. The function*
// returns the factorial.                     *
//*********************************************

int factorial(int num)
{
   int fac = 1;

   for (int i = 1; i <=num;  i++)
   {
      fac = fac * i;
   }
   
   return fac;
}