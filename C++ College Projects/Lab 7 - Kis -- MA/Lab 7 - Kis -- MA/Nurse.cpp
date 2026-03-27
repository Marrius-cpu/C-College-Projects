// Purpose: The Nurse class represents a clinic nuse and inherits from Person. It stores the nurses specialty,
//			annual salary, position, and hire date. This class provides setters and getters as well.

#include "Nurse.h"

// Constructors
Nurse::Nurse() : Person()
{
	setSpecialty("");
	setSalary(0.0);
	setPosition("");

	Date temp;
	temp.setDate(1, 1, 2000);
	setDateHired(temp);
}

Nurse::Nurse(std::string firstName, std::string lastName, std::string city, std::string state,
             int month, int day, int year, std::string specialty, double salary, std::string position,
             int hiredMonth, int hiredDay, int hiredYear)
    : Person()
{
    // Person fields
    setFirstName(firstName);
    setLastName(lastName);
    setCity(city);
    setState(state);

    Date birth;
    birth.setDate(month, day, year);
    setBirthDate(birth);

    // Nurse fields
    setSpecialty(specialty);
    setSalary(salary);
    setPosition(position);

    Date hired;
    hired.setDate(hiredMonth, hiredDay, hiredYear);
    setDateHired(hired);
}

// Destructor
Nurse::~Nurse()
{
}

// Setters
void Nurse::setSpecialty(std::string specialty)
{
	_specialty = specialty;
}

void Nurse::setSalary(double salary)
{
	_salary = salary;
}

void Nurse::setPosition(std::string position)
{
	_position = position;
}

void Nurse::setDateHired(Date dateHired)
{
	_dateHired = dateHired;
}

// Getters
std::string Nurse::getSpecialty() const
{
	return _specialty;
}

double Nurse::getSalary() const
{
	return _salary;
}

std::string Nurse::getPosition() const
{
	return _position;
}

Date Nurse::getDateHired() const
{
	return _dateHired;
}	
