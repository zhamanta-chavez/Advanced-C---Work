// Chapter 13, Programming Challenge 13: Tossing Coins for a Dollar
#include <iostream>
#include <iomanip>
#include "Coin.h"

int main()
{
   // Constants
   const double ONE_DOLLAR        = 1.00; // The value of a dollar
   const double TWENTY_FIVE_CENTS = 0.25; // The value of a quarter
   const double TEN_CENTS         = 0.10; // The value of a dime
   const double FIVE_CENTS        = 0.05; // The value of a nickle

   // Reference variables
   Coin quarter;    // A Coin object representing a quarter
   Coin dime;       // A Coin object representing a dime
   Coin nickel;     // A Coin object representing a nickel

   // Variables
   double balance = 0.00;  // The balance, starting at $0.00

   // Play the game while the balance is less than $1.00.
   while (balance < ONE_DOLLAR)
   {
      quarter.toss();   // Toss the quarter.
      dime.toss();      // Toss the dime.
      nickel.toss();    // Toss the nickel.

      // Did the quarter land heads-up?
      if (quarter.getSideUp() == "heads")
      {
         // If so, add $0.25 to the user's balance.
         balance += TWENTY_FIVE_CENTS;
      }
      // Did the dime land heads-up?
      if (dime.getSideUp() == "heads")
      {
         // If so, add $0.10 to the user's balance.
         balance += TEN_CENTS;
      }
      // Did the nickel land heads-up?
      if (nickel.getSideUp() == "heads")
      {
         // If so, add $0.05 to the user's balance.
         balance += FIVE_CENTS;
      }
   }

   // Display the ending balance.
   cout << "Balance: $" << setprecision(2) << fixed << balance << endl;

   // Was the balance equal to exactly $1.00?
   if (balance == ONE_DOLLAR)
   {
      // If so, display the winning message.
      cout << "You win!\n";
   }
   // Otherwise, the balance has exceeded $1.00.
   else
   {
      // Display the losing message.
      cout << "You did not win.\n";
   }

   return 0;
}