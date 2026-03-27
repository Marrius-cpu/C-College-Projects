// HotelManagement.cpp -- Program for managing hotel details and room records

// CSIS 112-B02

// Citations:
//		1. https://shorturl.at/ZMzAQ -- Used to study how the lambda sorting function works
//		2. https://shorturl.at/A9VM9 -- Reviewed the use of cin.ignore()
//		3. Used code provided by Professor Walter Williams

// Program Purpose: 
// This program manages hotel and room information using a parent (Hotel) class
// and a child (Room) class. It allows the user to enter hotel details, update
// room records, and display organized room summaries.

#include "Hotel.h"
#include "Room.h"
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void pauseUntilUserIsReady();
void clearCin();

int main()
{
	Hotel hotel;
	string name;
	string year;
	int minimum;
	string city;
	string state;
	string opened;
	char selection;


	cout << "Marrius Kis - Lab 4" << endl << endl << endl;

	cout << "      Hotel Information Entry" << endl << endl;


	clearCin(); // Prevents leftover input from interfering with the next prompt



	// --------------------
	// Collect and validate hotel information 
	// --------------------

	while (true)
	{
		cout << right << setw(25) << "Name : ";
		getline(cin, name);

		// Accept only non-empty input
		if (!name.empty())
			break;
	
		cout << "Error. Name cannot be empty." << endl << endl << endl;
	}


	while (true)
	{
		cout << right << setw(25) << "Opened for business" << endl;
		cout << right << setw(25)  << "(MM/DD/YYYY) : ";
		getline(cin, year);

		if (!year.empty())
			break;

		cout << "Error. Date cannot be empty." << endl << endl << endl;
	}


	while (true)
	{
		cout << right << setw(25) << "Minimum number of rooms" << endl;
		cout << right << setw(25) << "(3-5 inclusive) : ";
		cin >> minimum;

		// Reject non-numeric input
		if (cin.fail())
		{
			cin.clear(); // Clears input stream

			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Ignores the remaining stream
			cout << "Error. Please enter a number." << endl << endl << endl;

			continue;
		}

		// Validates specified range
		if (minimum >= 3 && minimum <= 5)
			break;

		cout << "Error. Enter a number between 3 and 5." << endl << endl << endl;
	}


	clearCin();
	while (true)
	{
		cout << right << setw(25) <<  "City : ";
		getline(cin,city);

		if (!city.empty())
			break;

		cout << "Error. City cannot be empty." << endl << endl << endl;
	}


	while (true)
	{
		cout << right << setw(25) << "State : ";
		getline(cin, state);
		
		if (!state.empty())
			break;

		cout << "Error. State cannot be empty." << endl << endl << endl;
	}

	cout << endl << endl;


	// Set each validated input to Hotel class variables
	hotel.setNameHotel(name);
	hotel.setMinNumberOfRooms(minimum);
	hotel.setCityHotel(city);
	hotel.setStateHotel(state);
	hotel.setOpenedForBusiness(year);


	pauseUntilUserIsReady(); // Pauses program and waits until user presses ENTER
	cout << endl << endl;



	while (true)
	{
		clearCin();

		cout << "Hotel Room Managment Menu: " << endl << endl;

			cout << "U - Update a Room" << endl;
			cout << "L - List Status of Rooms" << endl;
			cout << "E - Exit" << endl << endl;

			cout << "Selection: ";
			cin >> selection;
			cout << endl;

			// Checks if the selection is only a set of characters
			if (selection != 'U' && selection != 'u' && selection != 'L' && selection != 'l' &&
				selection != 'E' && selection != 'e')
			{
				cout << "Error. Invalid selection. Try again." << endl << endl << endl;

				continue; // If invalid, skips all remaining code in this loop and starts from the top
			}


		// Menu: Update
		if (selection == 'U' || selection == 'u')
		{
			// Initiates temporary variables to pass to an upcoming Room class object
			int number = 0;
			int capacity = 0;
			string type = "";
			string status = "";
			int rate = 0;

			cout << "      Room Information Update Entry" << endl << endl;



			// --------------------
			// Collect and validate room information 
			// --------------------

			while (true)
			{
				cout << right << setw(47) << "Number" << endl;
				cout << right << setw(50) << "(101-199, 201-299, 301-399 inclusive) : ";
				cin >> number;

				// Reject non-numeric input
				if (cin.fail())
				{
					cin.clear(); // Clear input stream
					 
					cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Ignore remaining stream
					cout << "Error. Please enter a number." << endl << endl << endl;

					continue;
				}

				// Breaks if within specified range
				if ((number >= 101 && number <= 199) ||(number >= 201 && number <= 299) ||
					(number >= 301 && number <= 399))
					break;

				// Reject values outside the allowed range
				else
				{
					cout << "Error. Number must be 101-199, 201-299, 301-399 inclusive. Try again." << endl << endl
						 << endl;
					continue;
				}	
			}


			while (true)
			{
				cout << right << setw(47) << "Capacity" << endl;
				cout << right << setw(50) << "(1-4 inclusive) : ";
				cin >> capacity;

				if (cin.fail())
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Error. Please enter a number." << endl << endl << endl;

					continue;
				}

				if (capacity >= 1 && capacity <= 4)

					break;

				else
				{
					cout << "Error. Capacity must be between 1 and 4 inclusive. Try again." << endl << endl << endl;
				}

			}


			clearCin();
			while (true)
			{
				cout << right << setw(47) << "Type" << endl;
				cout << right << setw(50) << "(S-Single, D-Double, U-Suite) : ";
				getline(cin, type);

				if (type == "S" || type == "s" || type == "D" || type == "d" || type == "U" || type == "u")
					break;

				else if (type == "")
				{
					cout << "Error. Type cannot be blank. Try again." << endl << endl << endl;
					continue;
				}

				else
				{
					cout << "Error. Invalid type. Try again." << endl << endl << endl;
					continue;
				}
			}


			clearCin();
			while (true)
			{
				cout << right << setw(47) << "Status" << endl;
				cout << right << setw(50) << "(A-Available, R-Reserved, O-Occupied) : ";
				getline(cin, status);

				if (status == "A" || status == "a" || status == "R" || status == "r" || 
					status == "O" || status == "o")
					break;

				else if (status == "")
				{
					cout << "Error. Status cannot be blank. Try again." << endl << endl;
					continue;
				}

				else
				{
					cout << "Error. Invalid satus. Try again." << endl << endl << endl;
					continue;
				}
			}


			while (true)
			{
				cout << right << setw(47) << "Rate" << endl;
				cout << right << setw(50) << "(199, 101, 268) : ";
				cin >> rate;

				if (cin.fail())
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Error. Please enter a number." << endl << endl << endl;

					continue;
				}

				if (rate == 199 || rate == 101 || rate == 268)
					break;

				else
				{
					cout << "Error. Invalid rate. Try again." << endl << endl << endl;
					continue;
				}
			}

			
			// Create a Room object and load it with the validated values
			Room room; 
			room.setRoomNumber(number);
			room.setRoomCapacity(capacity);
			room.setRoomType(type);
			room.setRoomStatus(status);
			room.setRoomRate(rate);

			pauseUntilUserIsReady();
			cout << endl << endl;

			
			hotel.addRoom(room); // Add the completed Room object to the Hotel's room list
		}

		// Menu: List
		else if (selection == 'L' || selection == 'l')
		{
			// Sort rooms before displaying
			hotel.sortRooms();

			cout << name;
			cout << hotel.combineStateAndCity() << endl << endl;

			cout << "Room Status" << endl << endl << endl;
			
			// Checks if the room list is empty
			if (hotel.retrieveNumberOfRooms() == 0)
			{
				cout << "No rooms defined for this hotel." << endl << endl << endl;

				pauseUntilUserIsReady();
				cout << endl << endl;
			}

			// Displays the hotel room list
			else
			{
				// Display all stored room information
				hotel.displayRoomsList();

				pauseUntilUserIsReady();
				cout << endl << endl;
			}
		}

		// Menu: Exit
		else if (selection == 'E' || selection == 'e')
		{
			// Determines if there are enough rooms stored to exit program
			if (hotel.retrieveNumberOfRooms() < hotel.getMinNumberOfRooms())
			{
				cout << "Not enough rooms." << endl << endl << endl;

				pauseUntilUserIsReady();
				cout << endl << endl;

				continue;
			}

			// Minimum number of rooms met — exit program
			else
			{
				break;
			}
		}
	}
}


void pauseUntilUserIsReady()
{
// Purpose: To pause until the user presses Enter.
// Source: Professor Walter Williams

	cout << endl << "Press ENTER to continue...";

	clearCin();
	cin.get();
	clearCin();
} 

void clearCin()
{
//Purpose: To ensure the cin buffer is cleared, if needed.
//Source : Professor Walter Williams

	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}