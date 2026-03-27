// StudentScoresDriver.cpp -- This file demonstrates the use of implmenting vectors within a class to process a file
// CSIS 112-B02

/*Citations
*	1. https://shorturl.at/Y70AF - Used to learn how to check that a string contains only digits
*	2. https://shorturl.at/rxJYG - Reviewed how to use std::stoi to convert strings to ints
*	3. https://shorturl.at/AUeJ6 - Referenced for member functions such as is_open
*	4. https://shorturl.at/XkhAW - Reviewed syntax for bubble sort algorithms
*	5. https://shorturl.at/SUEwX - Referenced functions for vectors
*	6. Used code provided by Professor Walter Williams
*/ 

/*Program Purpose : This program processes a grade file provided by teachers at a community college. 
					The file contains student information and assignment scores, and the program validates and processes 
					each data item to generate a formatted student grade report.
*/

#include "StudentScoresInfo.h"
#include <iostream>
#include <iomanip>
#include <vector>
#include <fstream>

using namespace std;

void pauseUntilUserIsReady();
void clearCin();


int main()
{
	string fileName;
	ifstream studentFile;

	string firstName;
	string lastName;
	string className;
	string sectionNumber;

	int sectionInt;
	int gradeInt;


	cout << "Marrius Kis - Lab 3 - Vector Assignment" << endl << endl;

	cout << "Student Info and Grades File Name: ";
	getline(cin, fileName); // Receives input for file name
	cout << endl;


	while (true) // Loops until file is successfully opened or an error is detected
	{
		// Checks if file name is empty. If so, reprompts user to enter a valid file name
		if (fileName == "")
		{
			cout << "File name cannot be empty. Please enter a valid file name." << endl << endl;
			pauseUntilUserIsReady();
			cout << endl;
			cout << "Enter the file name: ";

			getline(cin, fileName);

			continue; // Skips the rest of the loop and resets to the beginning of the loop to reprompt user
		}

		studentFile.open(fileName); // Opens the valid file name provided by the user

		// Breaks from loop if file is successfully opened
		if (studentFile.is_open())
		{
			break;
		}

		// Displays error message if file cannot be opened
		else if (studentFile.fail())
		{
			studentFile.clear(); // Clears the error state of the file stream
			studentFile.close(); // Closes the file stream

			cout << "Error opening file. Please check file name and ensure it is a txt file before trying again." 
				 << endl << endl;
			pauseUntilUserIsReady();

			return 0; // Closes the program if file cannot be opened
		}
	}


	// Reads the first four lines of the opened file and stores in variables
	getline(studentFile, firstName);
	getline(studentFile, lastName);
	getline(studentFile, className);
	getline(studentFile, sectionNumber);


	// Validates that the first four lines of the file are not empty
	if (firstName == "" || lastName == "" || className == "" || sectionNumber == "")
	{
		cout << "Error: Information in file cannot be blank. Please check file." << endl << endl;
		pauseUntilUserIsReady();

		return 0;
	}


	// Loops through each character in the section number string to check that it contains only digits.
	for (char ch : sectionNumber)
	{
		// If a non-digit is found in string, displays error message and closes program
		if (!isdigit(ch))
		{
			cout << "Error: Value in file is not integer. Please check file." << endl << endl;
			pauseUntilUserIsReady();

			return 0;
		}
	}


	// Converts section number string to an integer and stored in sectionInt variable
	sectionInt = stoi(sectionNumber);


	// Validates that the section number is greater than zero. If not, displays error message and closes program
	if (sectionInt < 1)
	{
		cout << "Error: Section number must be greater than zero." << endl << endl;
		pauseUntilUserIsReady();

		return 0;
	}


	// Creates a student class object using the validated variables read from the file
	StudentScoresInfo studentInfo(firstName, lastName, className, sectionInt);


	string scoreHolder; // Temporary variable used to hold each grade read from the file


	// Loops through the grades from the file using the scoreHolder variable
	while (getline(studentFile, scoreHolder))
	{
		// Checks for blank values in the file. If found, displays error message and closes program
		if (scoreHolder == "")
		{
			cout << "Error: Blank value in file. Please check file." << endl << endl;
			pauseUntilUserIsReady();

			return 0;
		}

		// Loops through each character in the scoreHolder string to check that it contains only digits
		for (char ch : scoreHolder)
		{
			// If a non-digit is found in string, displays error message and closes program
			if (!isdigit(ch))
			{
				cout << "Error: Non-digit value found in grades. Please check the file." << endl << endl;
				pauseUntilUserIsReady();

				return 0;
			}
		}


		//Converts the scoreHolder string to an integer and stored in gradeInt variable
		gradeInt = stoi(scoreHolder);


		// Validates that the grade is between 0 and 100. If not, displays error message and closes program
		if (gradeInt < 0 || gradeInt > 100)
		{
			cout << "Error: Invalid grade. Number is less than 0 or greater than 100." << endl << endl;
			pauseUntilUserIsReady();

			return 0;
		}

		// Uses addGrade() member function to add the validated grade to the assignment scores vector in the student class object
		studentInfo.addGrade(gradeInt);
	}


	// Validates that the number of grades is between 5 and 10. If not, displays error message and closes program
	// The file must contain between 5 and 10 grades to be considered valid.
	if (studentInfo.countNumberOfGrades() < 5 || studentInfo.countNumberOfGrades() > 10)
	{
		cout << "Error: Number of grades must be between 5 and 10." << endl << endl;
		pauseUntilUserIsReady();

		return 0;
	}


	// Clears and closes the file after all data has been processed
	studentFile.clear();
	studentFile.close();


	// Displays the student report using the displayStudentReport() member function in the student class object
	studentInfo.displayStudentReport(); 
	cout << endl;
	pauseUntilUserIsReady();
}


void pauseUntilUserIsReady()
{
	// Purpose: To pause until the user presses Enter.
	// Source: Professor Walter Williams

	cout << endl << "Press ENTER to continue...";
	clearCin();
	cin.get();
	clearCin();
}

void clearCin()
{
	//Purpose: To ensure the cin buffer is cleared, if needed.
	//Source: Professor Walter Williams

	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}


