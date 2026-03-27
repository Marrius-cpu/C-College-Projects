// PetDriver.cpp -- Develops a report for three pets selected by the user

// CSIS 112 - B02

// Citations: 
//			1. https://www.sumologic.com/glossary/polymorphism - Referenced to learn about polymorphism
//			2. https://www.w3schools.com/cpp/cpp_polymorphism.asp - More information on polymorphism
//			3. https://shorturl.at/PAN97 - More information on new and delete keywords
//			4. Used code provided by Professor Walter Williams

// Program Purpose: To manage the Select-A-Pet application by handling user-input, validating inputs, generating random 
//					pet data such as weight, dynamically creating pet objects, and producing a final report.


#include "Pet.h"
#include "Dog.h"
#include "Cat.h"
#include "Bird.h"
#include "Fish.h"
#include "Hamster.h"
#include <iostream>
#include <string>

using namespace std;

void pauseUntilUserIsReady();
void clearCin();
bool checkForWhiteSpace(const string& s);

int main()
{
	Pet* petList[3];

	srand(100);

	bool dogSelected = false;
	bool catSelected = false;
	bool birdSelected = false;
	bool fishSelected = false;
	bool hamsterSelected = false;

	cout << "Marrius Kis - Assignment 8 - Polymorphism" << endl << endl;

	cout << "Pet Adoption Menu" << endl;
	cout << "Pick 3 different pets" << endl << endl;

	// Menu selection that happens three times
	for (int i = 0; i < 3; i++)
	{
		string name;
		int birthYear;

		cout << "1 - Dog" << endl;
		cout << "2 - Cat" << endl;
		cout << "3 - Bird" << endl;
		cout << "4 - Fish" << endl;
		cout << "5 - Hamster" << endl;
		cout << endl;

		cout << "Selection: ";

		int choice;
		cin >> choice;

		// Checks for non-numeric inputs
		if (cin.fail())
		{
			clearCin(); // Clears the cin buffer
			cout << "Invalid value. A non-numeric character was entered." << endl << endl;
			pauseUntilUserIsReady(); // Pauses until user presses ENTER
			cout << endl;

			i--; // Does not count the attempt

			continue; // Goes back to the menu
		}

		// Checks for out-of-range inputs
		if (choice < 1 || choice > 5)
		{
			cout << "Invalid value. The number must be between 1 and 5 inclusive." << endl << endl;
			pauseUntilUserIsReady();
			cout << endl;

			i--;

			continue;
		}

		clearCin();
		cout << endl << endl;

		// Checks if this pet was already selected. If so, output error message and reprompt user
		if ((choice == 1 && dogSelected) || 
			(choice == 2 && catSelected) ||
			(choice == 3 && birdSelected) || 
			(choice == 4 && fishSelected) ||
			(choice == 5 && hamsterSelected))
		{
			
			string petType;

			// Determines what pet the user selected to output a personalized error code
			if (choice == 1) 
				petType = "Dog";
			else if (choice == 2)
				petType = "Cat";
			else if (choice == 3)
				petType = "Bird";
			else if (choice == 4)
				petType = "Fish";
			else if (choice == 5)
				petType = "Hamster";
			
			cout << "The " << petType << " has already been selected." << endl;
			cout << "Try again." << endl;

			pauseUntilUserIsReady();
			cout << endl;

			i--; // Does not count this attempt

			continue;
		}

		// User selects Dog
		if (choice == 1)
		{
			cout << "Dog Entry" << endl << endl;

			cout << "Name: ";
			getline(cin, name);

			// Loops until user inputs a value that is not blank or contains only whitespaces
			while (checkForWhiteSpace(name))
			{
				cout << "Invalid value. A blank entry was received." << endl << endl;
				pauseUntilUserIsReady();
				cout << endl;

				cout << "Name: ";
				getline(cin, name);
			}

			// Loops until user enters a valid birth year
			while (true)
			{
				cout << "Birth Year (2015-2025): ";
				cin >> birthYear;
				cout << endl;

				// Checks for non-numeric values
				if (cin.fail())
				{
					clearCin();
					cout << "Error. Non-numeric value detected. Try again." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				// Checks to see if birth year is within the correct range
				if (birthYear < 2015 || birthYear > 2025)
				{
					cout << "Invalid value. The number must be between 2015 and 2025 inclusive." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				break; // Breaks only when user input is valid
			}

			int weight = (rand() % 96) + 5; // Generates a random weight

			petList[i] = new Dog(name, birthYear, weight); // Adds the validated dog information to the pet list

			dogSelected = true; // Sets to true, ensuring the pogram only allows user to input one dog

			pauseUntilUserIsReady();
			cout << endl;
		}

		// User selects Cat
		if (choice == 2)
		{
			cout << "Cat Entry" << endl << endl;

			cout << "Name: ";
			getline(cin, name);

			// Loops until user inputs a value that is not blank or contains only whitespaces
			while (checkForWhiteSpace(name))
			{
				cout << "Invalid value. A blank entry was received." << endl << endl;
				pauseUntilUserIsReady();
				cout << endl;

				cout << "Name: ";
				getline(cin, name);
			}

			// Loops until user enters a valid birth year
			while (true)
			{
				cout << "Birth Year (2012-2025): ";
				cin >> birthYear;
				cout << endl;

				// Checks for non-numeric values
				if (cin.fail())
				{
					clearCin();
					cout << "Error. Non-numeric value detected. Try again." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				// Checks to see if birth year is within the correct range
				if (birthYear < 2012 || birthYear > 2025)
				{
					cout << "Invalid value. The number must be between 2012 and 2025 inclusive." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				break; // Breaks only when user input is valid
			}

			int weight = (rand() % 6) + 5; // Generates a random weight

			petList[i] = new Cat(name, birthYear, weight); // Adds the validated cat information to the pet list

			catSelected = true; // Sets to true, ensuring the pogram only allows user to input one cat

			pauseUntilUserIsReady();
			cout << endl;
		}

		// User selects Bird
		if (choice == 3)
		{
			cout << "Bird Entry" << endl << endl;

			cout << "Name: ";
			getline(cin, name);

			// Loops until user inputs a value that is not blank or contains only whitespaces
			while (checkForWhiteSpace(name))
			{
				cout << "Invalid value. A blank entry was received." << endl << endl;
				pauseUntilUserIsReady();
				cout << endl;

				cout << "Name: ";
				getline(cin, name);
			}

			// Loops until user enters a valid birth year
			while (true)
			{
				cout << "Birth Year (2020-2025): ";
				cin >> birthYear;
				cout << endl;

				// Checks for non-numeric values
				if (cin.fail())
				{
					clearCin();
					cout << "Error. Non-numeric value detected. Try again." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				// Checks to see if birth year is within the correct range
				if (birthYear < 2020 || birthYear > 2025)
				{
					cout << "Invalid value. The number must be between 2020 and 2025 inclusive." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				break; // Breaks only when user input is valid
			}

			int weight = (rand() % 5) + 1; // Generates a random weight

			petList[i] = new Bird(name, birthYear, weight); // Adds the validated bird information to the pet list

			birdSelected = true; // Sets to true, ensuring the pogram only allows user to input one bird

			pauseUntilUserIsReady();
			cout << endl;
		}

		// User selects Fish
		if (choice == 4)
		{
			cout << "Fish Entry" << endl << endl;

			cout << "Name: ";
			getline(cin, name);

			// Loops until user inputs a value that is not blank or contains only whitespaces
			while (checkForWhiteSpace(name))
			{
				cout << "Invalid value. A blank entry was received." << endl << endl;
				pauseUntilUserIsReady();
				cout << endl;

				cout << "Name: ";
				getline(cin, name);
			}

			// Loops until user enters a valid birth year
			while (true)
			{
				cout << "Birth Year (2022-2025): ";
				cin >> birthYear;
				cout << endl;

				// Checks for non-numeric values
				if (cin.fail())
				{
					clearCin();
					cout << "Invalid value. A non-numeric character was entered." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				// Checks to see if birth year is within the correct range
				if (birthYear < 2022 || birthYear > 2025)
				{
					cout << "Invalid value. The number must be between 2022 and 2025 inclusive." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				break; // Breaks only when user input is valid
			}

			int weight = (rand() % 2) + 0; // Generates a random weight

			petList[i] = new Fish(name, birthYear, weight);

			fishSelected = true; // Sets to true, ensuring the pogram only allows user to input one fish

			pauseUntilUserIsReady();
			cout << endl;
		}

		// User selects Hamster
		if (choice == 5)
		{
			cout << "Hamster Entry" << endl << endl;

			cout << "Name: ";
			getline(cin, name);

			// Loops until user inputs a value that is not blank or contains only whitespaces
			while (checkForWhiteSpace(name))
			{
				cout << "Invalid value. A blank entry was received." << endl << endl;
				pauseUntilUserIsReady();
				cout << endl;

				cout << "Name: ";
				getline(cin, name);
			}

			// Loops until user enters a valid birth year
			while (true)
			{
				cout << "Birth Year (2023-2025): ";
				cin >> birthYear;
				cout << endl;

				// Checks for non-numeric values
				if (cin.fail())
				{
					clearCin();
					cout << "Invalid value. The number must be between 2023 and 2025 inclusive." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				// Checks to see if birth year is within the correct range
				if (birthYear < 2023 || birthYear > 2025)
				{
					cout << "Invalid value. The number must be between 2023 and 2025 inclusive." << endl;
					pauseUntilUserIsReady();
					cout << endl;

					continue;
				}

				break; // Breaks only when user input is valid
			}

			int weight = (rand() % 2) + 1; // Generates a random weight

			petList[i] = new Hamster(name, birthYear, weight);

			hamsterSelected = true; // Sets to true, ensuring the pogram only allows user to input one hamster

			pauseUntilUserIsReady();
			cout << endl;
		}		
	}

	cout << endl;
	cout << "You have selected the following pets:" << endl << endl << endl;

	// Loops through the array and displays each pet
	for (int i = 0; i < 3; i++)
	{
		petList[i]->displayPetInfo();
		cout << endl;
	}

	// Loops through the array and deletes each pet upon completion
	for (int i = 0; i < 3; i++)
	{
		delete petList[i];
		petList[i] = nullptr; // Sets pointers to nullptr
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
// Purpose: To ensure the cin buffer is cleared, if needed
// Source: Professor Walter Williams
{
	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}

bool checkForWhiteSpace(const string& s)
{
// Purpose: Checks for whitespaces in a user's input

	// Loops through each character in the string
	for (char c : s)
	{
		// Returns as valid if it finds a non-space character
		if (!isspace(c))
			return false;
	}

	// Else returns as invalid if all characters were whitespaces
	return true;
}