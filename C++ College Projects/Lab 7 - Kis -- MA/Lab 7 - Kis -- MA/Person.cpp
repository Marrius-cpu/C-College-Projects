// Purpose: This class serves as a base class for shared personal information. It stores a first name, last name, city,
//			state, and birth date. This class provides setters and getters, alongside a function to create a full name.
//			Doctor and Nurse classes both inherit from this class.

#include "Person.h"
#include <string>


// Constructors
Person::Person()
{
	_firstName = "";
	_lastName = "";
	_city = "";
	_state = "";
	_birthDate.setDate(1, 1, 1900);
}

Person::Person(std::string firstName, std::string lastName, std::string city, std::string state, int month, int day, int year)
{
	setFirstName(firstName);
	setLastName(lastName);
	setCity(city);
	setState(state);
	_birthDate.setDate(month, day, year);
}

// Destructor
Person::~Person()
{}

// Setters
void Person::setFirstName(std::string firstName)
{
	_firstName = firstName;
}

void Person::setLastName(std::string lastName)
{
	_lastName = lastName;
}

void Person::setCity(std::string city)
{
	_city = city;
}

void Person::setState(std::string state)
{
	_state = state;
}

void Person::setBirthDate(Date birthDate)
{
	_birthDate = birthDate;
}

// Getters
std::string Person::getFirstName() const
{
	return _firstName;
}

std::string Person::getLastName() const
{
	return _lastName;
}

std::string Person::getCity() const
{
	return _city;
}

std::string Person::getState() const
{
	return _state;
}

Date Person::getBirthDate() const
{
	return _birthDate;
}


// Function
std::string Person::createFullName()
{
// Combines the last and first name of a user's inputted name
	return _lastName + ", " + _firstName;
}