// Chapter 19, Programming Challenge 14: Balanced Parentheses
#include <iostream>
#include <string>
#include <stack>  // STL stack
using namespace std;

bool isBalanced(string, int); // Prototype

int main()
{   
    string str;
    
    // Tell user what program does
    cout << "This program checks a sting to see "
         << "if its parentheses are properly \n"
         << "balanced.";
    
    // Get String from user
    cout << "\nType in a string with some parenthesis:\n";
    getline(cin, str);
    
    // Check the string and report
    if (isBalanced(str, str.length()))
        cout << "\nThe string has balanced parentheses.\n\n";
    else
        cout << "\nThe string does not have balanced parentheses.\n\n";    
    return 0;
}
// *************************************************************
// Checks to see if a string has balanced parenthesis.         *
// Stack each left parenthesis as it is found, and then pop    *
// it off the stack when its mate is encountered. The string   *
// is not balanced if upon encountering a right parenthesis,   *
// the top of the stack is not a left parenthesis, or if       *
// we get to the end of the string and the stack is not empty. *
// *************************************************************

bool isBalanced(string str, int size)
{
	bool status;

    stack<char> charStack;
    for (int k = 0; k < size; k++)
    {
        switch(str[k])
        {
        case '(' : 
            // Put left paren on stack
            charStack.push(str[k]);
            break;
            
        case ')' : 
            // Determine if the right parenthesis has a preceding 
			// left parenthesis on the stack.
            if (charStack.empty())
               status = false;
            else
               charStack.pop();
            break;
        }
    }
    
    if (charStack.empty()) 
        status = true;
    else 
        status = false;  

	return status;
}