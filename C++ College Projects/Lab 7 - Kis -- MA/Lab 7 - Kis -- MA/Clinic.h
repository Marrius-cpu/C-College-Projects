// Purpose: The Clinic class stores all clinic-related information, including the clinic name, location,
//			opening date, the doctor object, and a vector of nurse objects. It also provides functions to
//			add nurses, count nurses, sort nurses by name, and display the full report.

#pragma once

#include <string>
#include <vector>
#include "Doctor.h"
#include "Nurse.h"


class Clinic
{

	private:

		std::string _name;
		Doctor _doctor;
		Date _openedForBusiness;
		std::string _city;
		std::string _state;
		
		std::vector<Nurse> _nursesc;

	public:

		// Constructors
		Clinic();
		Clinic(std::string name, Doctor doctor, int openedMonth, int openedDay, int openedYear,
			std::string city, std::string state);

		// Destructor
		~Clinic();

		// Setters
		void setName(std::string name);
		void setDoctor(Doctor doctor);
		void setOpenedForBusiness(Date openedForBusiness);
		void setCity(std::string city);
		void setState(std::string state);

		// Getters
		std::string getName() const;
		Doctor getDoctor() const;
		Date getOpenedForBusiness() const;
		std::string getCity() const;
		std::string getState() const;

		// Functions
		void addNurse(Nurse nurse);
		int numberNurses() const;
		void sortNurses();
		void displayClinicInfo();
};