//Class purpose: To encapsulate the data and functions needed to process a journal entry, including tokenizing
//               the entry, encrypting or decrypting the tokens using a Vignere Cypher, and storing the results
//               in a vector. The class also provides functions to display the journal, save it to a file,
//               and determine the number of words in the journal.


#define _CRT_SECURE_NO_WARNINGS
#include "ProcessJournal.h"
#include <cstring>
#include <iostream>
#include <fstream>



//----------Constructors----------//

ProcessJournal::ProcessJournal()
	: Secret("")
{
	wordsInJournal.clear();
}

ProcessJournal::ProcessJournal(std::string key)
	: Secret(key)
{
	wordsInJournal.clear();
}


//----------Functions----------//


void ProcessJournal::clearJournal()
{
// Purpose: Clears the journal by clearing the vector
	wordsInJournal.clear();
}


void ProcessJournal::addJournalEntry(std::string entry)
{
// Purpose: Adds a journal entry to the vector

	wordsInJournal.push_back(entry);
}


void ProcessJournal::processToken(char* token, bool mode)
{
// Purpose: Processes a single token by either encrypting or decrypting it based on the mode.

	std::string word = token;
	std::string result;

	// Checks the mode and either encrypts or decrypts the token
	if (mode)
	{
		result = Secret.encryptSingleToken(word);

	}
	else
	{
		result = Secret.decryptSingleToken(word);
	}

	// Store the result in the vector
	addJournalEntry(result);
}


void ProcessJournal::processEntry(bool mode, char* text)
{
// Purpose: Processes the journal entry by tokenizing the text

	char* token = std::strtok(text, " \n\r\t");

	while (token != nullptr)
	{
		processToken(token, mode);
		token = std::strtok(nullptr, " \n\r\t");
	}
}


void ProcessJournal::saveJournalFile(std::string filename)
{
// Purpose: Saves the journal to a file with the given filename.

	std::ofstream journalFile;

	// Tries opening the file
	journalFile.open(filename);

	// Checks if the file was opened successfully
	if (!journalFile)
	{
		// If the file could not be opened, displays an error message and exists the function
		std::cout << "Invalid file name. Please try again." << std::endl;
		return;
	}

	// Writes the contents of the journal to the file
	for (int i = 0; i < wordsInJournal.size(); i++)
	{
		journalFile << wordsInJournal[i] << " ";
	}

	journalFile.close();
}

void ProcessJournal::displayJournal()
{
// Purpose: Displays the contents of the journal
	
	for (int i = 0; i < wordsInJournal.size(); i++)
	{
		std::cout << wordsInJournal[i] << " ";
	}
	std::cout << std::endl << std::endl;
}


int ProcessJournal::determineWordCount()
{
// Purpose: Determines the number of words in the vector

	return wordsInJournal.size();
}