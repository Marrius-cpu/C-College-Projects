// SecretDiaryDriver.cpp - Provides a Secret Journal program that encrypts or decrypts journal entries using the Vigenere Cipher.

// CSIS 112 - B02

// Citations:
//           1. https://shorturl.at/QlrcA - Used to learn more about strtok
//           2. https://shorturl.at/0eDLj - Used to learn more about how to read a file into a string
//           3. https://shorturl.at/S7V7G - Referenced for more information on strtok_s
//           4. https://shorturl.at/UWSan - Reviewed input and output with files
//           5. https://shorturl.at/e86pr - Learned more about validation for opening files
//           6. Used code provided by Professor Walter Williams for the pauseUntilUserIsReady and clearCin functions

// Program Purpose: To provide a Secret Journal system that allows the user to 
// encrypt and decrypt journal entries using the Vigenere Cipher. The user can load a journal entry from a file, 
// encrypt or decrypt it using a key, and save the result to a new file. The program also displays the contents of the 
// journal and counts the number of words in it.

#include "ProcessJournal.h"
#include <string>
#include <iostream>
#include <iomanip>
#include <limits>
#include <fstream>

using namespace std;

void pauseUntilUserIsReady();
void clearCin();


int main()
{
	
	string myKey;
	string fileToLoad;
	string fileToSend;
	char selection;


	cout << "Marrius Kis - Lab 5" << endl << endl;

	cout << "Secret Journal using Vigenere Cypher" << endl << endl << endl;


	// Validates that user input is not blank and contains only alphabetic characters for the key
	while (true)
	{
		cout << "Key for Encryption/Decryption: ";
		getline(cin, myKey);
		cout << endl << endl << endl;

		if (myKey == "")
		{
			cout << "Error. Key cannot be blank. Try again." << endl << endl;
			continue;
		}

		// Checks if the key contains only alphabetic characters
		bool allAlpha =  true;

		// Iterates through each character in the key and checks if it is an alphabetic character
		for (char c : myKey) 
		{
			if (!isalpha(c))	
			{
				allAlpha = false;
				break;
			}
		}

		// If the key contains any non-alphabetic characters, displays an error message and reprompts the user for a key
		if (!allAlpha)
		{
			cout << "Error. Key must contain only alphabetic characters. Try again." << endl << endl;
			continue;
		}

		break;
	}


	// Loops until the user selects to close the journal
	while (true)
	{
		cout << right << setw(20) << "Secret Journal" << endl << endl;

		cout << right << setw(17) << "Main Menu" << endl << endl;

		cout << right << setw(37) << "E - Journal Encryption and Save" << endl;
		cout << right << setw(37) << "D - Journal Decryption and Save" << endl;
		cout << right << setw(23) << "C - Close Journal" << endl << endl << endl;

		cout << "Option: ";
		cin >> selection;
		cout << endl << endl;


		// Loops until the user inputs a valid option
		while (selection != 'E' && selection != 'e' 
			   && selection != 'D' && selection != 'd' 
			   && selection != 'C' && selection != 'c')
		{
			cout << "Error. Invalid option. Try again.";
			cout << endl << endl << endl;
			cout << "Option: ";
			cin >> selection;
			cout << endl;
		}

		clearCin();

		// If user selects E - Journal Encryption and Save
		if (selection == 'E' || selection == 'e')
		{
			ProcessJournal encryption(myKey); // Creates a ProcessJournal object with the key for encryption

			ifstream fileOne;

			// Loops until the user inputs a valid file name
			while (true)
			{
				cout << "Name of the file to load: ";
				getline(cin, fileToLoad);
				cout << endl << endl;

				// Checks if the file name is blank
				if (fileToLoad == "")
				{
					cout << "Error. File name cannot be blank. Try again." << endl << endl;

					continue;
				}

				// Tries opening the file
				fileOne.open(fileToLoad);

				// If the file could not be opened, displays an error message and takes user back to the main menu
				if (!fileOne.is_open())
				{
					cout << "Error. Invalid file name. Try again." << endl << endl;

					pauseUntilUserIsReady(); // Pauses program until the user presses ENTER
					cout << endl << endl << endl;

					fileOne.clear(); // Clears the error state of the file stream
					fileOne.close(); // Closes the file stream if it was opened


					continue;
				}

				break; // If the file was opened successfully, breaks out of the loop
			}

			// Reads the contents of the file into a string
			string fileText((istreambuf_iterator<char>(fileOne)),
							(istreambuf_iterator<char>()));

			fileOne.close(); // Closes the file after reading its contents

			

			cout << "The contents of the file are:" << endl << endl << endl;
			cout << fileText << endl << endl;

			pauseUntilUserIsReady();
			cout << endl << endl << endl;


			size_t bufferSize = fileText.length() + 1; // Determines the size of the buffer needed to hold the file text
			char* buffer = new char[bufferSize]; // Creates a buffer to hold the file text
			strcpy_s(buffer, bufferSize, fileText.c_str()); // Copies the file text into the buffer

			encryption.processEntry(true, buffer); // Encrypts the journal entry

			delete[] buffer; // Clears the buffer from memory


			cout << "Name of Encrypted Journal output file: ";
			getline(cin, fileToSend);
			cout << endl << endl << endl;


			// Loops until the user inputs a valid file name
			while (true)
			{	
				
				if (fileToSend == "")
				{
					cout << "Error. File name cannot be blank. Try again." << endl << endl;
					cout << "Name of Encrypted Journal output file: ";
					getline(cin, fileToSend);
					cout << endl << endl << endl;

					continue;
				}

				ofstream fileTwo(fileToSend); // Tries opening the file

				// If the file could not be opened, displays an error message and reprompys the user for a file name
				if (!fileTwo.is_open())
				{
					cout << "Error. Invalid file name. Try again." << endl << endl;

					pauseUntilUserIsReady();
					cout << endl << endl << endl;

					// Reprompts the user for a file name
					cout << "Name of Encrypted Journal output file: ";
					getline(cin, fileToSend);
					cout << endl << endl << endl;
				}
				else
				{
					break;
				}
			}

			encryption.saveJournalFile(fileToSend); // Saves the encrypted journal to a file


			cout << "The encrypted journal is saved." << endl << endl << endl;

			cout << "The encrypted text is:" << endl << endl;

			encryption.displayJournal(); // Displays the encrypted journal
			cout << endl;

			cout << "Words in encrypted journal: " << encryption.determineWordCount() << endl << endl << endl;

			pauseUntilUserIsReady(); 
			cout << endl << endl;
		}

		// If user selects D - Journal Decryption and Save
		else if (selection == 'D' || selection == 'd')
		{
			ProcessJournal decryption(myKey); // Creates a ProcessJournal object with the key for decryption

			decryption.clearJournal(); // Clears the journal in case there is any data left from the encryption process

			ifstream fileOne;

			while (true)
			{
				cout << "Name of Encrypted Journal file to load: ";
				getline(cin, fileToLoad);
				cout << endl << endl;

				if (fileToLoad == "")
				{
					cout << "Error. File name cannot be blank. Try again." << endl << endl;
					continue;
				}

				// Tries opening the file
				fileOne.open(fileToLoad);

				// If the file could not be opened, displays an error message and takes user back to the main menu
				if (!fileOne.is_open())
				{
					cout << "Error. Invalid file name. Try again." << endl << endl;

					pauseUntilUserIsReady();
					cout << endl << endl << endl;

					fileOne.clear(); // Clears the error state of the file stream
					fileOne.close(); // Closes the file stream if it was opened


					continue;
				}

				break; // If the file was opened successfully, breaks out of the loop
			}


			// Reads the contents of the file into a string
			string fileText((istreambuf_iterator<char>(fileOne)),
				(istreambuf_iterator<char>()));


			cout << "The contents of the file are:" << endl << endl << endl;
			cout << fileText << endl << endl;

			pauseUntilUserIsReady();
			cout << endl << endl << endl;


			size_t bufferSize = fileText.length() + 1; // Determines the size of the buffer needed to hold the file text
			char* buffer = new char[bufferSize]; // Creates a buffer to hold the file text
			strcpy_s(buffer, bufferSize, fileText.c_str()); // Copies the file text into the buffer

			decryption.processEntry(false, buffer); // Decrypts the journal entry

			delete[] buffer; // Clears the buffer from memory


			cout << "Name of Decrypted Journal output file: ";
			getline(cin, fileToSend);
			cout << endl << endl << endl;


			// Loops until the user inputs a valid file name
			while (true)
			{
				if (fileToSend == "")
				{
					cout << "Error. File name cannot be blank. Try again." << endl << endl;
					cout << "Name of Decrypted Journal file to load: ";
					getline(cin, fileToSend);
					cout << endl << endl << endl;
					continue;
				}

				ofstream fileTwo(fileToSend); // Tries opening the file

				if (!fileTwo.is_open())
				{
					cout << "Error. Invalid file name. Try again." << endl << endl;

					pauseUntilUserIsReady();
					cout << endl << endl << endl;

					// Reprompts the user for a file name
					cout << "Name of Decrypted Journal file to load: ";
					getline(cin, fileToSend);
					cout << endl << endl << endl;
				}
				else
				{
					break;
				}
			}

			decryption.saveJournalFile(fileToSend); // Saves the encrypted journal to a file


			cout << "The decrypted journal is saved." << endl << endl << endl;

			cout << "The decrypted text is:" << endl << endl;

			decryption.displayJournal(); // Displays the decrypted journal
			cout << endl << endl;

			cout << "Words in decrypted journal: " << decryption.determineWordCount() << endl << endl;

			pauseUntilUserIsReady();
			cout << endl << endl;

		}

		// If user selects C - Close Journal
		else if (selection == 'C' || selection == 'c')
		{
			// Create a temporary ProcessJournal object to clear the journal
			ProcessJournal temp(myKey);
			temp.clearJournal();

			cout << "Closing the journal." << endl << endl;

			pauseUntilUserIsReady();

			break; // Exit the program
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
//Purpose: To ensure the cin buffer is cleared, if needed
//Source: Professor Walter Williams
	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}