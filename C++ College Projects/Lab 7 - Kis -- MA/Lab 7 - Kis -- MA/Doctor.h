// Purpose: The Doctor class represents the clinic's doctor and inherits from Person. It stores the doctor's title,
//			compensation package value, and the date of ownership. This class provides setters and getters as well.

#pragma once
#include "Person.h"
#include "Date.h"
#include <string>

class Doctor : public Person
{
	private:

		std::string _title;
		double _valueCompensationPackage;
		Date _ownershipEstablished;

	public:

		// Constructors
		Doctor();
		Doctor(std::string firstName, std::string lastName, std::string city, std::string state, 
			   int month, int day, int year, std::string title, double valueCompensationPackage, 
			   int ownershipMonth, int ownershipDay, int ownershipYear);

		// Destructor
		~Doctor();

		// Setters
		void setTitle(std::string title);
		void setValueCompensationPackage(double valueCompensationPackage);
		void setOwnershipEstablished(Date ownershipEstablished);

		// Getters
		std::string getTitle() const;
		double getValueCompensationPackage() const;
		Date getOwnershipEstablished() const;
};

