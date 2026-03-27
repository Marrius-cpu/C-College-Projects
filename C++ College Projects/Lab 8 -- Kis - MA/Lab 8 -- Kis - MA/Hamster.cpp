// Purpose: This is a pet type derived from the Pet base class. It provides type-specific initialization 
//			and overriding the virtual display function so the program can output the correct information.

#include "Hamster.h"
#include <iostream>
#include <iomanip>

// Constructors
Hamster::Hamster()
	:Pet()
{
	std::cout << "Invoking Hamster default constructor" << std::endl;
	setTypeOf("Hamster");
}

Hamster::Hamster(std::string name, int birthYear, int weight)
	:Pet(name, birthYear, weight)
{
	std::cout << "Invoking Hamster 3-argument constructor" << std::endl;
	setTypeOf("Hamster");
}

// Destructor
Hamster::~Hamster()
{
	std::cout << "Invoking Hamster destructor" << std::endl;
}

// Function
void Hamster::displayPetInfo() const
{
// Displays information about the pet
	std::cout << std::right << std::setw(15) << "My name is " << getName() << ", " << "and I am a " << getTypeOf() << "." 
			  << std::endl;

	std::cout << "My properties are:" << std::endl;
	std::cout << std::right << std::setw(15) << "Weight: " << getWeight() << std::endl;
	std::cout << std::right << std::setw(15) << "Birthyear: " << getBirthYear() << std::endl;
	std::cout << std::right << std::setw(15) << "Age: " << calcAge() << std::endl << std::endl << std::endl;
}

