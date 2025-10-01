// Chapter 15, Programming Challenge 6: Essay Class
// Submitted by Zhamanta Chavez March 25, 2025

#include <iostream>
#include "Essay.h";
using namespace std;

int main()
{
	char choice;
	Essay report;
	double points;

	do
	{
		cout << "The essay class should determine the grade a student" << endl;
		cout << "receives on an essay.  The student's essay score can be" << endl;
		cout << "up to 100, and it's determined in the following manner." << endl;

		cout << "\n>- Grammar: 30 points" << endl;
		cout << ">- Spelling: 20 points" << endl;
		cout << ">- Correct length: 20 points" << endl;
		cout << ">- Content: 30 points" << endl;

		// Assign grammer points.
		cout << "\nHow many grammar points did the student earn? (0 - 30): ";
		cin >> points;
		while (points < 0 || points > 30)
		{
			cout << "Enter a number from 0 through 30: ";
			cin >> points;
		}
		report.setGrammerPoints(points);

		// Assign spelling points.
		cout << "How many spelling points did the student earn?  (0 - 20): ";
		cin >> points;
		while (points < 0 || points > 20)
		{
			cout << "Enter a number from 0 through 20: ";
			cin >> points;
		}
		report.setSpellingPoints(points);

		// Assign length points.
		cout << "How many points for length did the student earn?  (0 - 20): ";
		cin >> points;
		while (points < 0 || points > 20)
		{
			cout << "Enter a number from 0 through 20: ";
			cin >> points;
		}
		report.setLengthPoints(points);

		// Assign content points.
		cout << "How many points for content did the student earn?  (0 - 30): ";
		cin >> points;
		while (points < 0 || points > 30)
		{
			cout << "Enter a number from 0 through 30: ";
			cin >> points;
		}
		report.setContentPoints(points);

		// Display the scores and grade.
		cout << "Grammer points: " << report.getGrammerPoints() << endl;
		cout << "Spelling points: " << report.getSpellingPoints() << endl;
		cout << "Length points: " << report.getLengthPoints() << endl;
		cout << "content points: " << report.getContentPoints() << endl;
		cout << "Overall score: " << report.getScore() << endl;
		cout << "Grade: " << report.getLetterGrade() << endl;


		cout << "\nWould you like to run program again (Y/N)? ";
		cin >> choice;
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer 
		cout << "\n\n";
		system("cls");

	} while (tolower(choice) == 'y');
	
	return 0;
}