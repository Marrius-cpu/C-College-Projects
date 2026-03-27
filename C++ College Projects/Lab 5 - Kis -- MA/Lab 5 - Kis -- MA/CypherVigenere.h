// Class Purpos: To encapsulate the Vignere Cypher, including storing the secret key, converted text to uppercase,
//               and encrypting or decrypting single tokens using the Vignere Cypher algorithm. 


#include <string>
#pragma once

class CypherVigenere
{

	private:

		std::string keySecret;

	public:

		// Constructors
		CypherVigenere();
		CypherVigenere(std::string key);
		
		// Functions
		void setKeySecret(std::string key);
		std::string getKeySecret();
		std::string changeWordToUpperCase(std::string word);
		std::string encryptSingleToken(std::string token);
		std::string decryptSingleToken(std::string token);
};


