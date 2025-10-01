//  Chapter 19, Programming Challenge 1: Static Stack Template
#include<iostream>
#include "Stack.h"
using namespace std;

int main()
{
   // Create a Stack object.
   Stack<double> Stack(5);
   
   // The catchVar variable will be used to hold
   // values that are popped off the stack.
   double catchVar;

   // Push a series of values onto the stack.
   cout << "Pushing 5.0\n";
   Stack.push(5.0);
   cout << "Pushing 10.1\n";
   Stack.push(10.1);
   cout << "Pushing 15.2\n";
   Stack.push(15.2);
   cout << "Pushing 20.3\n";
   Stack.push(20.3);
   cout << "Pushing 25.4\n";
   Stack.push(25.4);

   // Now pop the values off the stack and
   // display them.
   cout << "Popping...\n";
   Stack.pop(catchVar);
   cout << catchVar << endl;
   Stack.pop(catchVar);
   cout << catchVar << endl;
   Stack.pop(catchVar);
   cout << catchVar << endl;
   Stack.pop(catchVar);
   cout << catchVar << endl;
   Stack.pop(catchVar);
   cout << catchVar << endl;

   return 0;
}