// Purpose: The Clinic class stores all clinic-related information, including the clinic name, location,
//			opening date, the doctor object, and a vector of nurse objects. It also provides functions to
//			add nurses, count nurses, sort nurses by name, and display the full report.

#include "Clinic.h"
#include <iomanip>
#include <algorithm>
#include <iostream>

// Constructors
Clinic::Clinic()
{
	_name = "";
	_doctor = Doctor();
	_openedForBusiness.setDate(1, 1, 2000);
	_city = "";
	_state = "";
}

Clinic::Clinic(std::string name, Doctor doctor, int openedMonth, int openedDay, int openedYear,
			   std::string city, std::string state)
{
	setName(name);
	setDoctor(doctor);

	Date temp;
	temp.setDate(openedMonth, openedDay, openedYear);
	setOpenedForBusiness(temp);

	setCity(city);
	setState(state);
}

// Destructor
Clinic::~Clinic()
{
}

// Setters
void Clinic::setName(std::string name)
{
	_name = name;
}

void Clinic::setDoctor(Doctor doctor)
{
	_doctor = doctor;
}

void Clinic::setOpenedForBusiness(Date openedForBusiness)
{
	_openedForBusiness = openedForBusiness;
}

void Clinic::setCity(std::string city)
{
	_city = city;
}

void Clinic::setState(std::string state)
{
	_state = state;
}

// Getters
std::string Clinic::getName() const
{
	return _name;
}

Doctor Clinic::getDoctor() const
{
	return _doctor;
}

Date Clinic::getOpenedForBusiness() const
{
	return _openedForBusiness;
}

std::string Clinic::getCity() const
{
	return _city;
}

std::string Clinic::getState() const
{
	return _state;
}

// Functions
void Clinic::addNurse(Nurse nurse)
{
// Adds a nurse to the vector
	_nursesc.push_back(nurse);
}

int Clinic::numberNurses() const
{
// Returns the number of nurses stored in the vector
	return _nursesc.size();
}

void Clinic::sortNurses()
{
// Sorts the nurses in the vector by name using a lambda algorithm
	std::sort(_nursesc.begin(), _nursesc.end(),
		[](const Nurse& a, const Nurse& b)
		{
			return a.getLastName() < b.getLastName();
		});
}

void Clinic::displayClinicInfo()
{
// Displays information about the clinic
	std::cout << "Clinic Name: " << _name << std::endl;
	std::cout << "Clinic Location: " << _city << ", " << _state << std::endl;
	std::cout << "Opened For Business: " << _openedForBusiness << std::endl << std::endl;

	std::cout << "Doctor:" << std::endl << std::endl;
	std::cout << _doctor.createFullName() << " - " << _doctor.getTitle() << std::endl;

	std::cout << std::right << std::setw(25) << "Lives in: " << _doctor.getCity() << ", " << _doctor.getState() << std::endl;
	std::cout << std::right << std::setw(25) << "Birthdate: " << _doctor.getBirthDate() << std::endl;
	std::cout << std::right << std::setw(25) << "Ownership Date: " << _doctor.getOwnershipEstablished() << std::endl;
	std::cout << std::right << std::setw(25) << "Compensation: " << _doctor.getValueCompensationPackage() << std::endl;

	std::cout << std::endl << std::endl << std::endl;


	std::cout << "Nurses:" << std::endl << std::endl;
	sortNurses();

	// Loops through the vector and outputs the nurse information
	for (int i = 0; i < _nursesc.size(); i++)
	{
		std::cout << _nursesc[i].createFullName() << " - " << _nursesc[i].getPosition() << std::endl;
		std::cout << std::right << std::setw(25) << "Lives in: " << _nursesc[i].getCity() << ", " << _nursesc[i].getState() << std:: endl;
		std::cout << std::right << std::setw(25) << "Specialty: " << _nursesc[i].getSpecialty() << std::endl;
		std::cout << std::right << std::setw(25) << "Annual salary_Nurse: " << _nursesc[i].getSalary() << std::endl;
		std::cout << std::right << std::setw(25) << "Date Hired: " << _nursesc[i].getDateHired() << std::endl;
		std::cout << std::right << std::setw(25) << "Birthdate: " << _nursesc[i].getBirthDate() << std::endl;

		std::cout << std::endl;
	}
}