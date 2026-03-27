// Hotel.cpp purpose: Implements the Hotel class functions for managing hotel information and room records

#include "Hotel.h"
#include <vector>
#include <iomanip>
#include <algorithm>

// Constructors
Hotel::Hotel()
{
	nameHotel = "";
	minNumberOfRooms = 0;
	cityHotel = "";
	stateHotel = "";
	openedForBusiness = "";
}

Hotel::Hotel(std::string name, int minNumber, std::string city, std::string state, std::string opened)
{
	nameHotel = name;
	minNumberOfRooms = minNumber;
	cityHotel = city;
	stateHotel = state;
	openedForBusiness = opened;
}

// Setters
void Hotel::setNameHotel(std::string hotel)
{
	nameHotel = hotel;
}
void Hotel::setMinNumberOfRooms(int minNumber)
{
	minNumberOfRooms = minNumber;
}
void Hotel::setCityHotel(std::string city)
{
	cityHotel = city;
}
void Hotel::setStateHotel(std::string state)
{
	stateHotel = state;
}
void Hotel::setOpenedForBusiness(std::string opened)
{
	openedForBusiness = opened;
}


// Getters
std::string Hotel::getNameHotel() const
{
	return nameHotel;
}
int Hotel::getMinNumberOfRooms() const
{
	return minNumberOfRooms;
}
std::string Hotel::getCityHotel() const
{
	return cityHotel;
}
std::string Hotel::getStateHotel() const
{
	return stateHotel;
}
std::string Hotel::getOpenedForBusiness() const
{
	return openedForBusiness;
}


// Functions
void Hotel::addRoom(Room r)
{
	listOfRooms.push_back(r);
}

void Hotel::displayRoomsList()
{
	std::cout << std::left
		<< std::setw(10) << "Room"
		<< std::setw(12) << "Type"
		<< std::setw(10) << "Capacity"
		<< std::setw(12) << "Status"
		<< std::setw(8) << "Rate"
		<< std::endl;

	for (int i = 0; i < listOfRooms.size(); i++)
	{
		listOfRooms[i].displayRoomInfo();
	}
}

int Hotel::retrieveNumberOfRooms()
{
	return listOfRooms.size();
}

void Hotel::sortRooms()
{
	std::sort(listOfRooms.begin(), listOfRooms.end(), 
		[](const Room& a, const Room& b) 
		{ 
			return a.getRoomNumber() < b.getRoomNumber();
		}
	);
}

std::string Hotel::combineStateAndCity()
{
	return getCityHotel() + ", " + getStateHotel();
}

