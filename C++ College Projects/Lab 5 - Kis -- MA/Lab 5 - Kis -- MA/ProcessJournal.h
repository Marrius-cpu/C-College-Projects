//Class purpose: To encapsulate the data and functions needed to process a journal entry, including tokenizing
//               the entry, encrypting or decrypting the tokens using a Vignere Cypher, and storing the results
//               in a vector. The class also provides functions to display the journal, save it to a file,
//               and determine the number of words in the journal.

#include <vector>
#include <string>
#include "CypherVigenere.h"

#pragma once

class ProcessJournal
{

	private:
		
		std::vector<std::string> wordsInJournal;

		CypherVigenere Secret;


	public:

		// Constructors
		ProcessJournal();
		ProcessJournal(std::string key);

		// Functions
		void clearJournal();
		void addJournalEntry(std::string entry);
		void processToken(char* token, bool mode);
		void saveJournalFile(std::string filename);
		void displayJournal();
		int determineWordCount();
		void processEntry(bool mode, char* text);


};

