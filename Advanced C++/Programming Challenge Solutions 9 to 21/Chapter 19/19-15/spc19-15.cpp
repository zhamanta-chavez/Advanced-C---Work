// Chapter 19, Programming Challenge 15: Balanced Multiple Parentheses

// This program checks a string to see if it contains 
// Properly balanced parentheses.

#include <iostream>
#include <string>
#include <stack>  // STL stack
using namespace std;

// Function prototypes
bool isBalanced(string s);  

int main()
{   
	string str;	// To hold input

    // Display a message describing the purpose of the program.
	cout << "This program determines if a string\n"
		 << "containing braces, parentheses, and\n"
		 << "brackets is properly delimited.\n\n";
	
    // Get a string as input from the user.
    cout << "\nType in a string containing \n" 
		 << "braces, parentheses, and brackets:\n";
    getline(cin, str);

    // Check the string and display the result.
	if (isBalanced(str))
	{
		cout << "\nThe string is properly delimited.\n\n";
	}
	else
	{
		cout << "\nThe string is not properly delimited.\n\n";
	}
		
    return 0;
}
// *********************************************************************
// Checks to see if a string has balanced parenthesis.                 *
// It works like this: Whenever you find a left delimiter, stack the   *
// corresponding right delimiter. Then whenever a right delimiter      *
// is found, you look to match it with the current top of the stack.   *
// If we get to the end of the string and the stack is not empty.      *
// *********************************************************************
bool isBalanced(string str)
{
	bool status;

    stack<char> charStack;

    char expected;

    for (unsigned int k = 0; k < str.length(); k++)
    {
        switch(str[k])
        {
			case '(' : 
				charStack.push(')'); 
				break;

			case '{' : 
				charStack.push('}'); 
				break;

			case '[' : 
				charStack.push(']'); 
				break;

			case ')' :
			case ']' :
			case '}' :                
				expected = charStack.top();
				charStack.pop();
				// Determine if the delimiter matches the 
				// preceding delimiter of the same type.
				if (expected != str[k])
				{
					status = false;
				}
				break; 

            default:  
				break;        
        }
    }

	if (charStack.empty())
	{
		status = true;
	}
	else
	{
		status = false;
	}
              
	return status;
}