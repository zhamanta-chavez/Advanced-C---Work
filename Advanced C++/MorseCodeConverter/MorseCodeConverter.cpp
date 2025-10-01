// MorseCodeConverter.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <conio.h>
#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
using namespace std;

static int MORSESIZE = 40; // size of morse code tab

// LETTERMATCH is a parallel array with MORSECODE for matching purposes
static char LETTERMATCH[40] = { ' ',',','.',' ? ','0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z' };

static string MORSECODE[40] = { " ","--..--",".-.-.-","..--..","----",".----","..-- - ","...--",".... - ",".....","-.....","--...","---..","----.",".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.." };


//This function prints the user's message in Morse Code
void printMorseCode(string userMessage)
{
    for (int i = 0; i < userMessage.length(); i++)
    {
        char character = userMessage.at(i); //identifies the character at index i of the user's message
        int characterIndex = -1;
        int j;

        for (j = 0; j < 40; j++) //loops through the LETTERMATCH array 
        {
            if ((LETTERMATCH[j] == toupper(character))) 
            {
                characterIndex = j; //stores the index of the letter we are looking for in characterIndex
                break;
            }
        }

        if (characterIndex != -1)
        {
            cout << left << setw(7) << MORSECODE[characterIndex]; //if the character is found, it prints the corresponding Morse symbol
        }
        else
        {
            cout << left << setw(7) << "[?]"; //If the character is not found, it prints "[?]"
        }
    }

}


//Main function runs the program
int main()
{
    //Explanation of program
    cout << "MORSE CODE CONVERTER" << endl;
    cout << "**************************************************" << endl;
    cout << "Please enter a message to be converted to Morse Code" << endl;
    cout << "no more than 255 characters in length." << endl;
    cout << "**************************************************" << endl;

    char Again; //This char will determine if program will loop

    do
    {
            string userMessage; //will sotre user's message

            //Prompts user to enter a message
            do
            {
                cout << "\nEnter Message: ";
                getline(cin, userMessage);

                if (userMessage.length() > 255) //input validation
                {
                    cout << "\nMessage cannot be longer than 255 characters in length." << endl;
                    cout << "Please input a shorter message." << endl;
                    cout << endl;
                }

            } while (userMessage.length() > 255); //loops until the message meets requirements


            for (char letter : userMessage) 
            {
                cout << left << setw(7) << letter; //prints user's message letter by letter
            }
            cout << endl;

            printMorseCode(userMessage); //calls the printMorseCode function

            cout << endl;

            //Asking user if they want to repeat program
            cout << "\nDo you want to run the program again? (Enter y for yes and n for no): ";
            cin >> Again;

            cin.ignore(numeric_limits<streamsize>::max(), '\n'); //clears input buffer

            if (Again == 'y')
                cout << "\n" << endl;
            else if (Again == 'n')
                cout << "\nProgram will end now." << endl;
            else
                cout << "\nInvalid input. Program will end now." << endl;

    } while (Again == 'y'); //Loops program if user inputs 'y'

    return 0;
} 