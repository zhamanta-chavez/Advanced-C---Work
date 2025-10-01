// ModeFunction.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <conio.h>
#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
using namespace std;

//This function calculates the mode
int getMode(int* arrayValues, int numValues) 
{
    int occurrences = 0; //Will track number of occurrences of each value
    int maxOccurrences = 0; //Will track the number of occurrences of the mode
    int maxValue = 0; //Will track which value is the mode

    for (int i = 0; i < numValues; i++)
    {
        occurrences = 0; //Initializes occurrences of each value to 0 before actually counting them
        for (int j = 0; j < numValues; j++)
        {
            if (*(arrayValues + j) == *(arrayValues + i)) //Example of pointer notation.  Same as "if (arrayValues[j] == arrayValues[i]);"
            {
                occurrences++; //Adds 1 to occurrences of value
            }
        }

        //Mode gets re-assigned when a new max occurrences is found
        if (occurrences > maxOccurrences)
        {
            maxOccurrences = occurrences;
            maxValue = *(arrayValues + i);
        }
    }

    if (maxOccurrences == 1)
    {
        return -1; //returns -1 if there is no mode
    }
    else
    {
        return maxValue;
    }
}





//Main function runs the program
int main()
{
    char Again; //This char will determine if program will loop

    do
    {
        //Explanation of program
        cout << "MODE" << endl;
        cout << "**************************************************" << endl;
        cout << "This program allows the user to input a set of up" << endl;
        cout << "to 20 integer values, which are stored in an array." << endl;
        cout << "It then calculates the mode of the set of values" << endl;
        cout << "which is the value that occurs most often or" << endl;
        cout << "with the greatest frequency." << endl;
        cout << "**************************************************" << endl;

        int numValues; //Will store size of array
        int value; //Independent value in user's array
        int arrayValues[20]; //Will store the user's values


        //Prompting user to enter size of array
        do
        {
            cout << "\nHow many values do you want to store?: ";
            cin >> numValues;

            //Input validation.  Will keep prompting user until input is between 1 and 20
            if (numValues < 1 || numValues > 20)
            {
                cout << "The number of values to store must be between 1 and 20." << endl;
            }
        } while (numValues < 1 || numValues > 20); //Will loop as long as input is invalid

        cout << "\nPlease enter the values you want to store: "; //Prompts user to enter array values

        for (int i = 0; i < numValues; i++)
        {
            cin >> value;
            arrayValues[i] = value; //Assigns each inputted value to corresponding array index
        } 

        //RESULTS (Calls getMode function to perform calculation and return result)
        if (getMode(arrayValues, numValues) == -1)
        {
            cout << "Mode: " << getMode(arrayValues, numValues) << " (No mode)" << endl; 
        }
        else
        {
            cout << "Mode: " << getMode(arrayValues, numValues) << endl;
        }

        //Asking user if they want to repeat program
        cout << "\nDo you want to run the program again? (Enter y for yes and n for no): ";
        cin >> Again;
        if (Again == 'y')
            cout << "\n" << endl;
        else if (Again == 'n')
            cout << "\nProgram will end now." << endl;
        else
            cout << "\nInvalid input. Program will end now." << endl;
    } while (Again == 'y'); //Loops program if user inputs 'y'

    return 0;
}


