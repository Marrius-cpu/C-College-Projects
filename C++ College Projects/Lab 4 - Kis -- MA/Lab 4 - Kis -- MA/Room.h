// Room.h purpose: Defines the Room class used to store individual hotel room information

#include <string>

#pragma once

class Room
{
	private:

		std::string roomStatus;
		std::string roomType;
		int roomCapacity;
		int roomNumber;
		int roomRate;


	public:

		// Constructors
		Room();
		Room(std::string status, std::string type, int capacity, int number, int rate);


		// Functions
		std::string retrieveRoomStatusDescription();
		std::string retrieveRoomTypeDescription();
		void displayRoomInfo();


		// Setters
		void setRoomStatus(std::string status);
		void setRoomType(std::string type);
		void setRoomCapacity(int capacity);
		void setRoomNumber(int number);
		void setRoomRate(int rate);

		// Getters
		std::string getRoomStatus() const;
		std::string getRoomType() const;
		int getRoomCapacity() const;
		int getRoomNumber() const;
		int getRoomRate() const;
};

