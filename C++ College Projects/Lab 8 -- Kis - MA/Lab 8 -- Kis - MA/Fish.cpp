// Purpose: This is a pet type derived from the Pet base class. It provides type-specific initialization 
//			and overriding the virtual display function so the program can output the correct information.

#include "Fish.h"
#include <iostream>
#include <iomanip>

// Constructors
Fish::Fish()
	:Pet()
{
	std::cout << "Invoking Fish default constructor" << std::endl;
	setTypeOf("Fish");
}

Fish::Fish(std::string name, int birthYear, int weight)
	:Pet(name, birthYear, weight)
{
	std::cout << "Invoking Fish 3-argument constructor" << std::endl;
	setTypeOf("Fish");
}

// Destructor
Fish::~Fish()
{
	std::cout << "Invoking Fish destructor" << std::endl;
}

// Function
void Fish::displayPetInfo() const
{
// Displays information about the pet
	std::cout << std::right << std::setw(15) << "My name is " << getName() << ", " << "and I am a " << getTypeOf() << "."
		<< std::endl;

	std::cout << "My properties are:" << std::endl;
	std::cout << std::right << std::setw(15) << "Weight: " << getWeight() << std::endl;
	std::cout << std::right << std::setw(15) << "Birthyear: " << getBirthYear() << std::endl;
	std::cout << std::right << std::setw(15) << "Age: " << calcAge() << std::endl << std::endl << std::endl;
}

