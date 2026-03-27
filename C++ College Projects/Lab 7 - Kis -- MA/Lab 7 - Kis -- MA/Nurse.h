// Purpose: The Nurse class represents a clinic nurse and inherits from Person. It stores the nurse's specialty,
//			annual salary, position, and hire date. This class provides setters and getters as well.

#pragma once
#include "Person.h"
#include "Date.h"
#include <string>

class Nurse : public Person
{

	private:

		std::string _specialty;
		double _salary;
		std::string _position;
		Date _dateHired;

	public:

		// Constructors
		Nurse();
		Nurse(std::string firstName, std::string lastName, std::string city, std::string state,
			  int month, int day, int year, std::string specialty, double salary,
			std::string position, int hiredMonth, int hiredDay, int hiredYear);

		// Destructor
		~Nurse();

		// Setters
		void setSpecialty(std::string specialty);
		void setSalary(double salary);
		void setPosition(std::string position);
		void setDateHired(Date dateHired);

		// Getters
		std::string getSpecialty() const;
		double getSalary() const;
		std::string getPosition() const;
		Date getDateHired() const;
};

