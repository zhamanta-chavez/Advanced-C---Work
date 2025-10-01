// Chapter 14, Programming Challenge 6: Parking Ticket Program
// Submitted by Zhamanta Chavez March 12, 2025 
// 
// Parking Ticket Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "ParkingTicket.h"
#include "PoliceOfficer.h"
using namespace std;

int main()
{
    char Again; //This char will determine if program will loop

    string make;            //variable to hold make of car 
    string model;           //variable to hold model of car 
    string color;           //variable to hold color of car 
    string licenseNumber;   //variable to hold license Number 
    int    minutesParked;      //variable to hold Minutes Parked 
    int    minutesPurchased;   //variable to hold minutes Purchased 
    string name;            //variable to hold officers name 
    string badgeNumber;     // variable to hold officer badge number

    cout << "Hello! You are able to enter in an officer's information," << endl;
    cout << "car information, and how much was purchased on the" << endl;
    cout << "parking meter to simulate a parking ticket." << endl;

    do
    {
        // Create a ParkingTicket pointer. If a parking ticket
   // is issued, this will point to it.
        ParkingTicket* ticket = nullptr;

        //get offiner name
        cout << endl << "Enter officer name: ";
        getline(cin, name);
        //get officer badge number
        cout << "Enter badge number: ";
        getline(cin, badgeNumber);
        //Get car info 
        //get make of car       
        cout << "Enter car make: ";
        getline(cin, make);
        //get car model 
        cout << "Enter car model: ";
        getline(cin, model);
        //get car color 
        cout << "Enter car color: ";
        getline(cin, color);
        // get license number 
        cout << "Enter car license number: ";
        getline(cin, licenseNumber);

        //get min parked
        cout << "Enter number of minutes parked: ";
        do
        {
            cin >> minutesParked;

            if (minutesParked < 0 || !(cin >> minutesParked)) // Input validation
            {
                cout << "Please enter a minute amount equal or greater than 0." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        } while (minutesParked < 0 || !(cin >> minutesParked));
        
        //get min purchased
        cout << "Enter number of minutes purchased: ";
        do
        {
            cin >> minutesPurchased;

            if (minutesPurchased < 0 || !(cin >> minutesPurchased)) // Input validation
            {
                cout << "Please enter a minute amount equal or greater than 0." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        } while (minutesPurchased < 0 || !(cin >> minutesPurchased));


        ParkedCar car(make, model, color, licenseNumber, minutesParked); // Passes car info

        ParkingMeter meter(minutesPurchased); // Passes minutesPurchased

        PoliceOfficer officer(name, badgeNumber); // Passes officer's info


        // Let the officer patrol.
        ticket = officer.patrol(car, meter);
        if (ticket != nullptr)
        {
            // Display the officer information.
            officer.print();

            // Display the ticket information.
            ticket->print();

            // We're done with the ticket, so delete it.
            delete ticket;
            ticket = nullptr;
        }
        else
            cout << "No crimes were committed.\n";

        //Asking user if they want to repeat program
        cout << "\nDo you want to create another ticket? (Enter y for yes and n for no): ";
        cin >> Again;
        if (Again == 'y')
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n" << endl;
        }
        else if (Again == 'n')
            cout << "\nProgram will end now." << endl;
        else
            cout << "\nInvalid input. Program will end now." << endl;
    } while (Again == 'y'); //Loops program if user inputs 'y

    return 0;
}

