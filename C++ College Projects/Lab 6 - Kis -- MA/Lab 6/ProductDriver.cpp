// ProductDriver.cpp -- Driver program for the Product class, which manages an inventory system for an electronics shop

// CSIS 112 - B02

// Citations
//			1. https://shorturl.at/mTXOc - Used to learn how to implement "std::find_first_not_of" to validate string input
//										   to ensure it is not blank
//			2. https://shorturl.at/Ccwid - Referenced to review pointers
//			3. https://shorturl.at/PYUab - Used to learn about "new" and "delete" operators
//			4. https://shorturl.at/PZXcP - More information on pointers
//			5. https://shorturl.at/CqfLP - Used to learn about srand() and rand() functions to generate random numbers
//			6. Used code provided by Professor Walter Williams for the "pauseUntilUserIsReady" and "clearCin" functions 

// Program Purpose: This program creates an inventory system for an electronics shop. The user enters the shop name,
//                  the number of products, and the details of each product (name, category, price). Input is validated
//                  with Product class setters, and the program generates a random quantity for each product using a fixed seed. 
//					The program stores the products in a dynamically allocated array of pointers, calculates each product's 
//					value on hand, and displays an inventory report with the total value of the inventory. 
//					Finally, it deallocates memory used for the products and the inventory array.

#include <iostream>
#include <string>
#include <iomanip>
#include "Product.h"

using namespace std;

void pauseUntilUserIsReady();
void clearCin();


int main()
{
	string storeName;
	int numberOfProducts;

	string name;
	string category;
	double price;

	srand(100); // Seed the random number generator with a fixed value
	
	cout << "Marrius Kis - Lab 6" << endl << endl;

	// Prompts the user for the name of the electronics shop and validates it
	while (true)
	{
		cout << "Name of the Electronics Shop: ";
		getline(cin, storeName);

		// Validates the store name input to ensure it is not blank
		if (storeName.find_first_not_of(" \t\n\r") == std::string::npos)
		{
			cout << "Error: Name cannot be blank. Please enter a valid name." << endl << endl;
			continue;
		}

		break;
	}

	// Prompts the user for the number of products to enter and validates it
	while (true)
	{
		cout << "Number of Products to enter (2-5): ";
		cin >> numberOfProducts;

		// If the input is not a valid integer, prompts the user to enter it again
		if (cin.fail())
		{
			cout << "Error: Invalid input. Please enter a number between 2 and 5." << endl << endl;
			clearCin();
			continue;
		}

		// Validates the number of products input to ensure it is between 2 and 5
		if (numberOfProducts < 2 || numberOfProducts > 5)
		{
			cout << "Error: Number of products must be between 2 and 5. Please enter a valid number." << endl << endl;
			continue;
		}

		break;
	}

	cout << endl;
	pauseUntilUserIsReady(); // Pauses until the user presses ENTER to continue
	cout << endl << endl;

	// Creates an array of pointers to Product objects
	Product** inventory;

	// Allocates memory for the array of pointers
	inventory = new Product * [numberOfProducts];


	// Loops to create Product objects and stores their pointers in the inventory array
	for (int i = 0; i < numberOfProducts; i++)
	{
		// Creates a new Product object and stores its pointer in the inventory array
		Product* product = new Product();

		cout << "Product #" << (i + 1) << endl << endl;

		cout << right << setw(30) << "Name (blank not allowed) : ";
		clearCin();
		getline(cin, name);
		
		// Validates the name input and sets it for the product
		while (!product->setNameOfProduct(name))
		{
			// If the name is invalid, prompts the user to enter it again
			cout << "Error: Name cannot be blank. Try again" << endl << endl;
			cout << right << setw(30) << "Name (blank not allowed) : ";
			getline(cin, name);
		}

		cout << right << setw(34) << "Category (blank not allowed) : ";
		getline(cin, category);

		// Validates the category input and sets it for the product
		while (!product->setCategoryOfProduct(category))
		{
			cout << "Error: Category cannot be blank. Try again" << endl << endl;
			cout << right << setw(30) << "Category (blank not allowed) : ";
			getline(cin, category);
		}

		// Validates the price input and sets it for the product
		while (true)
		{
			cout << right << setw(31) << "Price (100.00 - 1000.00) : $";
			cin >> price;

			// If the input is not a valid double, prompts the user to enter it again
			if (cin.fail())
			{
				cout << "Error: Invalid input. Enter a number." << endl;
				clearCin();
				continue;
			}

			// Validates the price input to ensure it is between 100.00 and 1000.00 and sets it for the product
			if (!product->setPriceOfProduct(price))
			{
				cout << "Error: Price must be between 100.00 and 1000.00. Try again." << endl << endl;
				continue;
			}

			break;
		}

		// Generates a random quantity between 5 and 10 and sets it for the product
		int randomQuantity = rand() % 6 + 5;
		product->setQuantityOnHand(randomQuantity);

		// Stores the pointer to the Product object in the inventory array
		inventory[i] = product;

		cout << endl;
		pauseUntilUserIsReady();
		cout << endl << endl;
	}


	// Displays the inventory
	cout << storeName << " -- " << "Inventory Report" << endl << endl;

	cout << left << setw(35) << "Product Name";
	cout << left << setw(20) << "Category";
	cout << right << setw(10) << "Price";
	cout << right << setw(10) << "Quantity";
	cout << right << setw(15) << "Value On Hand" << endl;


	double totalValue = 0.0;

	// Loops through the inventory array and displays the details of each product
	for (int i = 0; i < numberOfProducts; i++)
	{
		Product* product = inventory[i];

		double valueOnHand = product->calculateValue();
		totalValue += valueOnHand;

		cout << left << setw(35) << product->getNameOfProduct();
		cout << left << setw(20) << product->getCategoryOfProduct();
		cout << right << setw(10) << fixed << setprecision(2) << product->getPriceOfProduct();
		cout << right << setw(10) << product->getQuantityOnHand();
		cout << right << setw(15) << fixed << setprecision(2) << valueOnHand << endl;
	}

	cout << endl;
	cout << left << setw(75) << "TOTAL VALUE";
	cout << right << setw(15) << fixed << setprecision(2) << totalValue << endl;

	cout << endl;
	pauseUntilUserIsReady();
	cout << endl << endl;


	// Deletes the Product objects and deallocates the memory for the inventory array
	for (int i = 0; i < numberOfProducts; i++)
	{
		delete inventory[i];
	}
	delete[] inventory;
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
// Purpose: To ensure the cin buffer is cleared, if needed.
// Source: Professor Walter Williams
{
	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}