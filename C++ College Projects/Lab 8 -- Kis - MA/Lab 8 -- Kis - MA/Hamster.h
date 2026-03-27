// Purpose: This is a pet type derived from the Pet base class. It provides type-specific initialization 
//			and overriding the virtual display function so the program can output the correct information.

#pragma once
#include "Pet.h"


class Hamster : public Pet
{
	public:

		// Constructor
		Hamster();
		Hamster(std::string name, int birthYear, int weight);

		// Destructor
		virtual ~Hamster();

		// Functions
		void displayPetInfo() const;
};

