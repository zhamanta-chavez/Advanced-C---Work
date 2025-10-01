//  Chapter 20, Programming Challenge 11: Palindrome Detector
#include <iostream>
#include <string>
using namespace std;

// Function prototype
bool isPalindrome(string);
string phrase;
char Again;

int main()
{
    cout << "Welcome to the Palindrome Detector" << endl;
    cout << "----------------------------------" << endl;
    cout << "This program allows you to enter a word" << endl;
    cout << "or phrase and verify if it is a palindrome or not." << endl;
    cout << "A PALINDROME is a word or phrase that is" << endl;
    cout << "spelled the same forward and backward. For" << endl;
    cout << "example:" << endl;

    cout << "\nDad" << endl;
    cout << "Kayak" << endl;
    cout << "Now I won." << endl;
    cout << "Able was I, ere I saw ELBA" << endl;
    cout << "A man, a plan, a canal, Panama" << endl;
    cout << "Desserts, I stressed" << endl;

    cout << "\nType everything in either all uppercase or all lowercase  and leave out any punctuation. Give it a try!" << endl;


    do
    {
        cout << "Enter a word or phrase below:" << endl;
        getline(cin >> ws, phrase);
        if (isPalindrome(phrase))
        {
            cout << phrase + " is a palindrome.\n";
        }
        else
        {
            cout << phrase + " is NOT a palindrome.\n";
        }

        cout << "\nWould you like to enter another? (Enter y for yes and n for no): ";
        cin >> Again;
        if (Again == 'y')
            cout << "\n" << endl;
        else if (Again == 'n')
            cout << "\nProgram will end now." << endl;
        else
            cout << "\nInvalid input. Program will end now." << endl;

    } while (Again == 'y');

    return 0;
}

//*******************************************
// The isPalindrome function returns true   *
// the argument is a palindrome, false      *
// otherwise.                               *
//*******************************************

bool isPalindrome(string str)
{
    bool status = false;

    if (str.length() <= 1)
        status = true;
    else if (str.at(0) == str.at(str.length() - 1))
        status = isPalindrome(str.substr(1, str.length() - 2));

    return status;
}