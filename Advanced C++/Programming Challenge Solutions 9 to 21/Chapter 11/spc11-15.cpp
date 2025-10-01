// Chapter 11, Programming Challenge 15: Multipurpose Payroll
#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;

// Structure and union declarations
struct Hourly
{
   double hoursWorked;
   double hourlyRate;
};

struct Salaried
{
   double salary;
   double bonus;
};

union PayPackage
{
   Hourly h;
   Salaried s;
};

int main()
{
   // Define a PayPackage variable.
   PayPackage payroll;
   
   // Define a variable to hold input.
   char hourlyOrSalaried;

   // Set the floating-point output formatting.
   cout << fixed << showpoint << setprecision(2);
   
   // Get the user's selection, H or S.
   cout << "Hourly(H) or Salaried(S)? ";
   cin >> hourlyOrSalaried;
   
   // Validate the selection.
   while (toupper(hourlyOrSalaried) != 'H' && 
          toupper(hourlyOrSalaried) != 'S')
   {
      cout << "Please enter H or S: ";
      cin >> hourlyOrSalaried;
   }

   // Determine the selection and process it.
   if (toupper(hourlyOrSalaried) == 'H')
   {
      // Hourly pay selected. Get the number of
      // hours worked.
      cout << "\nEnter the number of hours worked: ";
      cin >> payroll.h.hoursWorked;
      
      // Validate the number of hours.
      while (payroll.h.hoursWorked < 0 || 
             payroll.h.hoursWorked > 80)
      {
         cout << "Enter a value from 0 through 80, please: ";
         cin >> payroll.h.hoursWorked;
      }

      // Get the pay rate.
      cout << "Enter the hourly pay rate: ";
      cin >> payroll.h.hourlyRate;
      
      // Validate it.
      while (payroll.h.hourlyRate < 0)
      {
         cout << "Enter a positive pay rate: ";
         cin >> payroll.h.hourlyRate;     
      }
      
      // Display the gross pay.
      cout << "Gross Pay: $" 
           << (payroll.h.hourlyRate * payroll.h.hoursWorked);
   }
   else
   {
      // Salaried selected. Get the salary amount.
      cout << "Enter the salary amount: ";
      cin >> payroll.s.salary;
      
      // Validate it.
      while (payroll.s.salary < 0)
      {
         cout << "Enter a positive salary amount: ";
         cin >> payroll.s.salary;
      }
      
      // Get the bonus amount.
      cout << "Enter the bonus amount: ";
      cin >> payroll.s.bonus;

      // Validate it.
      while (payroll.s.bonus < 0)
      {
         cout << "Enter a positive bonus amount: ";
         cin >> payroll.s.bonus;
      }
      
      // Display the gross pay.
      cout << "\nGross Pay $:   " 
           << (payroll.s.salary + payroll.s.bonus);
   }
   cout << endl;

   return 0;
}