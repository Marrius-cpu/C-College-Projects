// Hotel.h purpose: Defines the Hotel class that stores hotel details and a collection of Room objects

#include <string>
#include <iostream>
#include <vector>
#include "Room.h"

#pragma once

class Hotel
{
	private:
		
		std::string nameHotel;
		int minNumberOfRooms;
		std::string cityHotel;
		std::string stateHotel;
		std::string openedForBusiness;

		std::vector<Room> listOfRooms;

		
		public:

			// Constructors
			Hotel();
			Hotel(std::string name, int minNumber, std::string city, std::string state, std::string opened);

			// Functions
			void addRoom(Room r);
			void displayRoomsList();
			int retrieveNumberOfRooms();
			void sortRooms();
			std::string combineStateAndCity();


			// Setters
			void setNameHotel(std::string hotel);
			void setMinNumberOfRooms(int minNumber);
			void setCityHotel(std::string city);
			void setStateHotel(std::string state);
			void setOpenedForBusiness(std::string opened);

			// Getters
			std::string getNameHotel() const;
			int getMinNumberOfRooms() const;
			std::string getCityHotel() const;
			std::string getStateHotel() const;
			std::string getOpenedForBusiness() const;
		
};

