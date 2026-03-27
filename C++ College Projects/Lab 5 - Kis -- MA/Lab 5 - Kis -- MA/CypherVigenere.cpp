// Class Purpos: To encapsulate the Vignere Cypher, including storing the secret key, converted text to uppercase,
//               and encrypting or decrypting single tokens using the Vignere Cypher algorithm.


#include "CypherVigenere.h"
#include <cctype>
#include <string>



//----------Constructors---------- //

CypherVigenere::CypherVigenere()
{
	setKeySecret("");
}

CypherVigenere::CypherVigenere(std::string key)
{
	setKeySecret(key);
}


// ----------Getters and Setters----------//

void CypherVigenere::setKeySecret(std::string key)
{
	keySecret = changeWordToUpperCase(key);
}

std::string CypherVigenere::getKeySecret()
{
	return keySecret;
}


//----------Functions----------//


std::string CypherVigenere::changeWordToUpperCase(std::string word)
{
// Purpose: Converts the key to uppercase

	// Loop through each character in the word and convert it to uppercase
	for (int i = 0; i < word.length(); i++)
	{
		word[i] = std::toupper(word[i]);
	}

	return word;
}


std::string CypherVigenere::encryptSingleToken(std::string token)
{
// Purpose: Encrypts a single token using the Vigenere cipher
// Source: Professor Walter Williams

	std::string output;
	std::string privateKey = getKeySecret();

	for (int i = 0, j = 0; i < token.length(); ++i) 
	{
		char c = token[i];

		if (c >= 'a' && c <= 'z')
			c += 'A' - 'a';

		else if (c < 'A' || c > 'Z')
			continue;

		output += (c + privateKey[j] - 2 * 'A') % 26 + 'A';
			j = (j + 1) % privateKey.length();
	}

	return output;
}


std::string CypherVigenere::decryptSingleToken(std::string token)
{
// Purpose: Decrypts a single token using the Vigenere cipher
// Source: Professor Walter Williams

	std::string output;
	std::string privateKey = getKeySecret();

	for (int i = 0, j = 0; i < token.length(); ++i) {
		char c = token[i];

		if (c >= 'a' && c <= 'z')
			c += 'A' - 'a';

		else if (c < 'A' || c > 'Z')
			continue;

		output += (c - privateKey[j] + 26) % 26 + 'A';
			j = (j + 1) % privateKey.length();
	}

	return output;
}





