// Purpose: The Doctor class represents the clinic's doctor and inherits from Person. It stores the doctor's title,
//			compensation package value, and the date of ownership. This class provides setters and getters as well.


#include "Doctor.h"


// Constructors
Doctor::Doctor() : Person()
{
	setTitle("");
	setValueCompensationPackage(0.0);

	Date temp;
	temp.setDate(1, 1, 1900);
	setOwnershipEstablished(temp);
}

Doctor::Doctor(std::string firstName, std::string lastName, std::string city, std::string state,
			   int month, int day, int year, std::string title, double valueCompensationPackage,
			   int ownershipMonth, int ownershipDay, int ownershipYear)
	: Person()
{
	// Person
	setFirstName(firstName);
	setLastName(lastName);
	setCity(city);
	setState(state);

	Date birth;
	birth.setDate(month, day, year);
	setBirthDate(birth);

	// Doctor
	setTitle(title);
	setValueCompensationPackage(valueCompensationPackage);

	Date own;
	own.setDate(ownershipMonth, ownershipDay, ownershipYear);
	setOwnershipEstablished(own);
}

// Destructor
Doctor::~Doctor()
{}

// Setters
void Doctor::setTitle(std::string title)
{
	_title = title;
}

void Doctor::setValueCompensationPackage(double valueCompensationPackage)
{
	_valueCompensationPackage = valueCompensationPackage;
}

void Doctor::setOwnershipEstablished(Date ownershipEstablished)
{
	_ownershipEstablished = ownershipEstablished;
}

// Getters
std::string Doctor::getTitle() const
{
	return _title;
}

double Doctor::getValueCompensationPackage() const
{
	return _valueCompensationPackage;
}

Date Doctor::getOwnershipEstablished() const
{
	return _ownershipEstablished;
}
