// Source.cpp -- This program manages a clinic's doctor and nurse information

// CSIS 112 - B02

// Citations:
//			1. https://cppscripts.com/cpp-sort-with-lambda - Referenced for more information on sorting algorithms
//			2. https://www.w3schools.com/cpp/cpp_inheritance.asp - Reviewed information on inheritance
//			3. https://shorturl.at/9oMyt - Referenced for sorting through vectors of objects
//			4. https://shorturl.at/gO6UF - More information on vector sorting
//			5. https://www.geeksforgeeks.org/cpp/stringnpos-in-c-with-examples/ - Information on string::npos
//			6. Used code provided by Professor Williams

// Program Purpose: This program creates a Clinic Staff Report system using ineritance, composition, and operator
//					overloading. The user enters clinic, doctor, and nurse information. Once the information is
//					validated, the program then creates a report showing the clinic details, doctor information, 
//					and a sorted list of nurse information.

#include <iostream>
#include <string>
#include <iomanip>
#include "Clinic.h"

using namespace std;

void pauseUntilUserIsReady();
void clearCin();
void tokenizeDate(char* cDate, int& month, int& day, int& year);

int main()
{
	string name;
	string opened;
	string city;
	string state;

	cout << "Marrius Kis - Assignment 7 - Inheritance / Operator Overloading" << endl << endl << endl;

	cout << "Enter Clinic Information:" << endl << endl;

	// Validation loop. Only ends once user inputs a valid value
	while (true)
	{
		cout << right << setw(39) << "Clinic Name: ";
		getline(cin, name);

		// Bool that will be used to validate if user input contains white space
		bool whiteSpace = true;

		// Loops through the user input string
		for (char c : name)
		{
			// If a whitespace is found, sets bool to false
			if (!isspace(c))
			{
				whiteSpace = false;
				break;
			}
		}

		// Validates if user input is empty or contains whitespace. If so, reprompts user
		if (name.empty() || whiteSpace)
		{
			cout << "Error. Name cannot be blank. Try again." << endl;
			pauseUntilUserIsReady();
			cout << endl;

			continue;
		}

		break; // Breaks only when user input is correct
	}

	// Validation loop
	while (true)
	{
		cout << right << setw(39) << "Opened for business (mm/dd/yyyy): ";
		getline(cin, opened);

		bool whiteSpace = true;
		for (char c : opened)
		{
			if (!isspace(c))
			{
				whiteSpace = false;
				break;
			}
		}

		if (opened.empty() || whiteSpace)
		{
			cout << "Error. Date cannot be blank. Try again." << endl;
			pauseUntilUserIsReady();
			cout << endl;

			continue;
		}

		// Validates if the date is in the correct format of mm/dd/yyyy. If not, it continues to reprompt the user
		if (opened.find('/') == string::npos || opened.length() < 8)
		{
			cout << "Error. Invalid format. Use mm/dd/yyyy." << endl;
			pauseUntilUserIsReady();
			cout << endl;

			continue;
		}

		break;
	}

	int m, d, y; // Holds the date once it is tokenized into three integers
	char openedChar[20]; // Array that holds the date
	strcpy_s(openedChar, opened.c_str()); // Copies the string into the character array
	tokenizeDate(openedChar, m, d, y); // Tokenizes the values

	// Validation loop
	while (true)
	{
		cout << right << setw(39) << "Clinic City: ";
		getline(cin, city);

		bool whiteSpace = true;
		for (char c : city)
		{
			if (!isspace(c))
			{
				whiteSpace = false;
				break;
			}
		}

		if (city.empty() || whiteSpace)
		{
			cout << "Error. City cannot be blank. Try again." << endl;
			pauseUntilUserIsReady();
			cout << endl;

			continue;
		}

		break;
	}

	// Validation loop
	while (true)
	{
		cout << right << setw(39) << "State: ";
		getline(cin, state);

		bool whiteSpace = true;
		for (char c : state)
		{
			if (!isspace(c))
			{
				whiteSpace = false;
				break;
			}
		}

		if (state.empty() || whiteSpace)
		{
			cout << "Error. State cannot be empty. Try again." << endl;
			pauseUntilUserIsReady();
			cout << endl;

			continue;
		}

		break;
	}

	cout << endl;
	pauseUntilUserIsReady(); // Pauses the program until the user presses ENTER
	cout << endl;


	Doctor tempDoctor; // Creates a doctor object

	Clinic clinic(name, tempDoctor, m, d, y, city, state); // Passes the doctor object alongside the validated inputs
														   // to create a clinic object


	char choice; // Used in the upcoming loop to hold a character of the user's selection

	// Loops menu and user's selections until user is finished
	while (true)
	{
		cout << "Main Menu:" << endl << endl;

		// Loops until user inputs a valid menu selection
		while (true)
		{
			cout << "D - Doctor Information" << endl;
			cout << "N - Nurse Information (min 3 - max 5)" << endl;
			cout << "L - List the Clinic Information" << endl;
			cout << "X - Exit" << endl << endl;

			cout << "Selection: ";

			string menuInput;
			getline(cin, menuInput);

			// Catches if user inputs more than one character. If so, reprompt for input
			if (menuInput.length() != 1)
			{
				cout << "Error. Invalid selection. Try again." << endl;
				pauseUntilUserIsReady();
				continue;
			}

			choice = menuInput[0]; // Stores the valdid input into a character variable
			choice = toupper(choice); // Converts character to uppercase

			// If user selects a valid value, breaks out of loop
			if (choice == 'D' || choice == 'N' || choice == 'L' || choice == 'X')
			{
				break;
			}

			// If user input is invalid, reprompts
			cout << "Error. Invalid selection. Try again." << endl;
			pauseUntilUserIsReady();
			cout << endl << endl;
		}

		cout << endl << endl;

		// Based on what user selects for menu option, different code will run
		switch (choice)
		{
			// Doctor selection
			case 'D':
			{
				string doctorFirstName;
				string doctorLastName;
				string title;
				string birthDate;
				string ownershipEstablished;
				double compensation;
				string city;
				string state;

				cout << "Enter doctor information:" << endl << endl;

				// Loops until user inputs a valid value
				while (true)
				{
					cout << right << setw(39) << "First name: ";
					getline(cin, doctorFirstName);

					bool whiteSpace = true;
					
					// Validates if user inputs whitespaces
					for (char c : doctorFirstName)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					// If user input is blank or only whitespaces, reprompts user
					if (doctorFirstName.empty() || whiteSpace)
					{
						cout << "Error. First name cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(38) << "Last name:";
					getline(cin, doctorLastName);

					bool whiteSpace = true;
					for (char c : doctorLastName)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (doctorLastName.empty() || whiteSpace)
					{
						cout << "Error. Last name cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Doctor's Title: ";
					getline(cin, title);

					bool whiteSpace = true;
					for (char c : title)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (title.empty() || whiteSpace)
					{
						cout << "Error. Doctor title cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Birthdate (mm/dd/yyyy): ";
					getline(cin, birthDate);

					bool whiteSpace = true;
					for (char c : birthDate)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (birthDate.empty() || whiteSpace)
					{
						cout << "Error. Date cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					// Validates if the date is in the correct format of mm/dd/yyyy. If not, it continues to reprompt the user
					if (birthDate.find('/') == string::npos || birthDate.length() < 8)
					{
						cout << "Error. Invalid format. Use mm/dd/yyyy." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}


					break;
				}

				// Tokenizes the validated birthdate
				int bm, bd, by; // Holds the date once it is tokenized into three integers
				char birthChar[20]; // Array that holds the date
				strcpy_s(birthChar, birthDate.c_str()); // Copies the string into the character array
				tokenizeDate(birthChar, bm, bd, by); // Tokenizes the values


				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Ownership Established (mm/dd/yyyy): ";
					getline(cin, ownershipEstablished);

					bool whiteSpace = true;
					for (char c : ownershipEstablished)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (ownershipEstablished.empty() || whiteSpace)
					{
						cout << "Error. Date cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					if (ownershipEstablished.find('/') == string::npos || ownershipEstablished.length() < 8)
					{
						cout << "Error. Invalid format. Use mm/dd/yyyy." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Tokenizes the ownership date
				int om, od, oy;
				char ownChar[20];
				strcpy_s(ownChar, ownershipEstablished.c_str());
				tokenizeDate(ownChar, om, od, oy);
				

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Compensation Package Value: ";
					cin >> compensation;
					clearCin();

					if (cin.fail())
					{
						cout << "Error. Invalid input. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						clearCin();
						continue;
					}

					// Validates if compensation is greater than zero
					if (compensation <= 0)
					{
						cout << "Error. Value cannot be less than or equal to zero. Try again." << endl;
						pauseUntilUserIsReady();
						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "City: ";
					getline(cin, city);

					bool whiteSpace = true;
					for (char c : city)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (city.empty() || whiteSpace)
					{
						cout << "Error. City cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "State: ";
					getline(cin, state);

					bool whiteSpace = true;
					for (char c : state)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (state.empty() || whiteSpace)
					{
						cout << "Error. State cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				cout << endl << endl;

				// Create doctor object
				Doctor doctor(doctorFirstName, doctorLastName, city, state, bm, bd, by, title, 
							  compensation, om, od, oy);

				// Store in clinic
				clinic.setDoctor(doctor);

				pauseUntilUserIsReady();
				cout << endl;

				break;
			}

			// Nurse selection
			case 'N':
			{
				string nurseFirstName;
				string nurseLastName;
				string specialty;
				string position;
				double annualSalary;
				string hireDate;
				string city;
				string state;
				string birthDay;

				cout << "Enter Nurse Information:" << endl << endl;

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "First name: ";
					getline(cin, nurseFirstName);

					bool whiteSpace = true;
					for (char c : nurseFirstName)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (nurseFirstName.empty() || whiteSpace)
					{
						cout << "Error. Name is empty. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(38) << "Last name: ";
					getline(cin, nurseLastName);

					bool whiteSpace = true;
					for (char c : nurseLastName)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (nurseLastName.empty() || whiteSpace)
					{
						cout << "Error. Last name cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Specialty (Kids, Seniors, etc.): ";
					getline(cin, specialty);

					bool whiteSpace = true;
					for (char c : specialty)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (specialty.empty() || whiteSpace)
					{
						cout << "Error. Specialty cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Position (Educator, Home Visit, etc.): ";
					getline(cin, position);

					bool whiteSpace = true;
					for (char c : position)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (position.empty() || whiteSpace)
					{
						cout << "Error. Position cannot be empty. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Annual Salary: ";
					cin >> annualSalary;
					clearCin();

					if (cin.fail())
					{
						cout << "Error. Invalid value. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					if (annualSalary <= 0)
					{
						cout << "Error. Annual salary must be greater than zero. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Hire Date (mm/dd/yyyy): ";
					getline(cin, hireDate);

					bool whiteSpace = true;
					for (char c : hireDate)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (hireDate.empty() || whiteSpace)
					{
						cout << "Error. Date cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					if (hireDate.find('/') == string::npos || hireDate.length() < 8)
					{
						cout << "Error. Invalid format. Use mm/dd/yyyy." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Tokenizes the validated date
				int hm, hd, hy;
				char hireChar[20];
				strcpy_s(hireChar, hireDate.c_str());
				tokenizeDate(hireChar, hm, hd, hy);


				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "City: ";
					getline(cin, city);

					bool whiteSpace = true;
					for (char c : city)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (city.empty() || whiteSpace)
					{
						cout << "Error. City cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "State: ";
					getline(cin, state);

					bool whiteSpace = true;
					for (char c : state)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (state.empty() || whiteSpace)
					{
						cout << "Error. State cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Validation loop
				while (true)
				{
					cout << right << setw(39) << "Birthdate (mm/dd/yyyy): ";
					getline(cin, birthDay);

					bool whiteSpace = true;
					for (char c : birthDay)
					{
						if (!isspace(c))
						{
							whiteSpace = false;
							break;
						}
					}

					if (birthDay.empty() || whiteSpace)
					{
						cout << "Error. Date cannot be blank. Try again." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					if (birthDay.find('/') == string::npos || birthDay.length() < 8)
					{
						cout << "Error. Invalid format. Use mm/dd/yyyy." << endl;
						pauseUntilUserIsReady();
						cout << endl;

						continue;
					}

					break;
				}

				// Tokenizes the validated date
				int bm, bd, by;
				char birthChar[20];
				strcpy_s(birthChar, birthDay.c_str());
				tokenizeDate(birthChar, bm, bd, by);

				// Determines if the number of nurses is 5. If so, the program stops creating nurse reports and exits
				if (clinic.numberNurses() == 5) {
					cout << "Error. Maximum number of nurses reached." << endl;
					pauseUntilUserIsReady();
					break;
				}

				cout << endl << endl;

				// Creates a nurse object with the validated values
				Nurse nurse(nurseFirstName, nurseLastName, city, state,
							bm, bd, by, specialty, annualSalary, position,
							hm, hd, hy);

				clinic.addNurse(nurse);

				break;
			}

			// List selection
			case 'L':
			{
				if (clinic.getDoctor().getFirstName() == "")
				{
					cout << "Error. Doctor information must be entered before listing the report." << endl;
					pauseUntilUserIsReady();
					cout << endl;
					break;
				}

				clinic.displayClinicInfo(); // Displays clinic information report
				pauseUntilUserIsReady();
				cout << endl;
				break;
			}

			// Exit selection
			case 'X':
			{
				// Checks if the number of nurses is below three. If so, continues to prompt user for nurse information
				if (clinic.numberNurses() < 3)
				{
					cout << "Error. Needs at least three nurses before exiting. Try again." << endl;
					pauseUntilUserIsReady();
					cout << endl;
					break;
				}

				return 0;
			}
		}
	}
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
// Purpose: To ensure the cin buffer is cleared, if needed
// Source: Professor Walter Williams
	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}

void tokenizeDate(char* cDate, int& month, int& day, int& year)
{
// Purpose: Take a char array that contains a date value formatted as mm/dd/yyyy and 
// extracts the three elements, month, day, and year.

// Source: Professor Walter Williams

	char seps[] = "/";
	char* token = NULL;
	char* next_token = NULL;
	token = NULL;
	next_token = NULL;

	// Establish string and get the tokens:
	token = strtok_s(cDate, seps, &next_token);
	month = atoi(token);

	token = strtok_s(NULL, seps, &next_token);
	day = atoi(token);

	token = strtok_s(NULL, seps, &next_token);
	year = atoi(token);

}