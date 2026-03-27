// Room.cpp purpose: Implements the Room class functions for managing room data


#include "Room.h"
#include <iostream>
#include <iomanip>
#include <cctype>


// Constructors
Room::Room()
{
	roomStatus = "";
	roomType = "";
	roomCapacity = 0;
	roomNumber = 0;
	roomRate = 0;
}

Room::Room(std::string status, std::string type, int capacity, int number, int rate)
{
	roomStatus = status;
	roomType = type;
	roomCapacity = capacity;
	roomNumber = number;
	roomRate = rate;
}


// Setters
void Room::setRoomStatus(std::string status)
{
	if (!status.empty())
		status[0] = toupper(status[0]);
	roomStatus = status;
}
void Room::setRoomType(std::string type)
{
	if(!type.empty())
		type[0] = toupper(type[0]);
	roomType = type;
}
void Room::setRoomCapacity(int capacity)
{
	roomCapacity = capacity;
}
void Room::setRoomNumber(int number)
{
	roomNumber = number;
}
void Room::setRoomRate(int rate)
{
	roomRate = rate;
}

// Getters
std::string Room::getRoomStatus() const
{
	return roomStatus;
}
std::string Room::getRoomType() const
{
	return roomType;
}
int Room::getRoomCapacity() const
{
	return roomCapacity;
}
int Room::getRoomNumber() const
{
	return roomNumber;
}
int Room::getRoomRate() const
{
	return roomRate;
}


// Functions
std::string Room::retrieveRoomStatusDescription()
{
	if (roomStatus == "A")
	{
		return "Available";
	}
	else if (roomStatus == "O")
	{
		return "Occupied";
	}
	else if (roomStatus == "R")
	{
		return "Reserved";
	}
	else
	{
		return "Unknown Status";
	}
}

std::string Room::retrieveRoomTypeDescription()
{
	if (roomType == "S")
	{
		return "Single";
	}
	else if (roomType == "D")
	{
		return "Double";
	}
	else if (roomType == "U")
	{
		return "Suite";
	}
	else
	{
		return "Unknown Type";
	}
}

void Room::displayRoomInfo()
{
	std::cout << std::setw(10) << roomNumber
			  << std::setw(12) << retrieveRoomTypeDescription()
			  << std::setw(10) << roomCapacity
			  << std::setw(12) << retrieveRoomStatusDescription()
			  << std::setw(8) << roomRate
			  << std::endl;
}
