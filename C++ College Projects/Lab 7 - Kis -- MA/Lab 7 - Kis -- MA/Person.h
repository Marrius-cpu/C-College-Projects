// Purpose: This class serves as a base class for shared personal information. It stores a first name, last name, city,
//			state, and birth date. This class provides setters and getters, alongside a function to create a full name.
//			Doctor and Nurse classes both inherit from this class.

#pragma once

#include "Date.h"
#include <string>

class Person
{
	private:
		
		std::string _firstName;
		std::string _lastName;
		std::string _city;
		std::string _state;
		Date _birthDate;

	public:
		
		// Constructors
		Person();
		Person(std::string firstName, std::string lastName, std::string city, std::string state, int month, int day, int year);

		// Destructor
		~Person();

		// Setters
		void setFirstName(std::string firstName);
		void setLastName(std::string lastName);
		void setCity(std::string city);
		void setState(std::string state);
		void setBirthDate(Date birthDate);

		// Getters
		std::string getFirstName() const;
		std::string getLastName() const;
		std::string getCity() const;
		std::string getState() const;
		Date getBirthDate() const;

		// Function
		std::string createFullName();



};

