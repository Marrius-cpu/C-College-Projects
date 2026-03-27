// Purpose: This Pet base class provides shared attributes, virtual behaviors, setters, getters, and functions
//			to calculate age and display pet informatiom. This class is inherited by all of the pet classes,
//			demonstrating polymorphism.

#include "Pet.h"
#include <iostream>


// Constructors
Pet::Pet()
{
	std::cout << "Invoking Pet default constructor" << std::endl;
}

Pet::Pet(std::string name, int birthyear, int weight)
{
	std::cout << "Invoking Pet 3-argument constructor" << std::endl;

	setName(name);
	setBirthYear(birthyear);
	setWeight(weight);
}

// Destructor
Pet::~Pet()
{
	std::cout << "Invoking Pet destructor" << std::endl;
}

// Setters
void Pet::setTypeOf(std::string typeOf)
{
	_typeOf = typeOf;
}
void Pet::setName(std::string name)
{
	_name = name;
}
void Pet::setBirthYear(int birthYear)
{
	_birthYear = birthYear;
}
void Pet::setWeight(int weight)
{
	_weight = weight;
}

// Getters
std::string Pet::getName() const
{
	return _name;
}
int Pet::getBirthYear() const
{
	return _birthYear;
}
std::string Pet::getTypeOf() const
{
	return _typeOf;
}
int Pet::getWeight() const
{
	return _weight;
}

// Functions
double Pet::calcAge() const
{
// Calculates the pet's age by subtracting it from the current year
	return CURRENT_YEAR - getBirthYear();
}

void Pet::displayPetInfo() const
{
// Displays information about the pet - overridden in derived classes
}