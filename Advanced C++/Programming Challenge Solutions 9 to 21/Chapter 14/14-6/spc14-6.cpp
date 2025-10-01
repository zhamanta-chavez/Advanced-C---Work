//  Chapter 14, Programming Challenge 6: Personnel Report
#include <iostream>
#include "TimeOff.h"
using namespace std;

int main()
{
   TimeOff t("George Smith", 1423, 0, 0, 0, 0, 0, 0);

   int months;
   double vac, sick;

   // Get the number of months the employee has
   // worked for the company.
   cout << "How many months has " << t.getName();
   cout << " worked for the company? ";
   cin >> months;

   // Calculate max vacation days and sick days.
   vac = months * 12;
   sick = months * 8;
   t.setMaxVacation(vac);
   t.setMaxSick(sick);

   // Display available vacation and sick days.
   cout << "Available vacation: " 
       << t.getMaxVacationDays() << " days\n";
   cout << "Available sick leave: " 
       << t.getMaxSickDays() << " days\n";
   return 0;
}