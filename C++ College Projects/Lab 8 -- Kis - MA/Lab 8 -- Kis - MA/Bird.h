// Purpose: This is a pet type derived from the Pet base class. It provides type-specific initialization 
//			and overriding the virtual display function so the program can output the correct information.

#pragma once
#include "Pet.h"


class Bird : public Pet
{
	public:

		// Constructor
		Bird();
		Bird(std::string name, int birthYear, int weight);

		// Destructor
		virtual ~Bird();

		// Functions
		void displayPetInfo() const;
};

