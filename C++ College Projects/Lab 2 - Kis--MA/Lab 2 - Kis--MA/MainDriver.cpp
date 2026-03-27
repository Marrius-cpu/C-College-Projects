// Lab 2 - Kis--MA -- Demonstrates defining and implementing classes in C++

// CSIS 112 - B02

/* 
Citations
	1. https://www.w3schools.com/cpp/cpp_input_validation.asp -- Used to learn about text input validation
	2. https://www.delftstack.com/howto/cpp/cpp-cin-fail/ -- Used to learn about validating inputs with cin.fail()
	3. https://www.silicloud.com/blog/how-can-you-obtain-the-year-in-c-language/ -- Used to learn about and implement the current year variable
	4. Used code provided by Professor Walter Williams
*/

/* 
Program Purpose: This program helps a bookstore manage its inventory by collecting information 
for three books alongside calculating and producing a summary report.
*/

#include <iostream>
#include <iomanip>
#include "Book.h"
#include <string>
#include <ctime>
#include <limits>

using namespace std;

void displayHeading();
void displayBookInfo(const Book& book);
void displaySummaryInformation(const Book& book1, const Book& book2, const Book& book3);
void pressEnter();
void clearCin();

int main()
{
	Book books[3];
	string tempTitle;
	string tempAuthor;
	int tempYear;
	int tempPrice;
	int tempCopies;

	// Gets the current year
	time_t t = time(nullptr); 
	tm nowStruct; 
	localtime_s(&nowStruct, &t);
	int currentYear = nowStruct.tm_year + 1900; //This will update each year to always store the current year


	cout << "Marrius Kis -- Lab 2 - Class Creation" << endl << endl << endl;


	// Loops through each Book object and stores user input
	for (int i = 0; i <= 2; i++)
	{
		cout << "Book #" << i + 1 << endl << endl;

		do
		{
			cout << "Book Title: ";
			clearCin(); // Clears any leftover data from input buffer to prevent errors
			getline(cin, tempTitle);

			// Validates that the user did not enter a blank title
			if (tempTitle.empty())
			{
				cout << "Error: Book title cannot be empty. Please enter a valid title." << endl;
			}
		}
		while(tempTitle.empty()); // If user input is empty, reprompt
		books[i].setBookTitle(tempTitle); // Once a valid input, assign value to book object


		do
		{
			cout << "Book Author: ";
			getline(cin, tempAuthor);

			if (tempAuthor.empty())
			{
				cout << "Error. Book author cannot be empty. Please enter a valid author." << endl;
			}
		}
		while (tempAuthor.empty());
		books[i].setBookAuthor(tempAuthor);


		do
		{
			cout << "Year Published (1900 through current year): ";
			cin >> tempYear;

			// Validates that the input is a valid number
			if (cin.fail())
			{
				cout << "Invalid input. Please enter a valid number." << endl;
				clearCin();
			}

			// Validates that the input is within the correct range
			else if (tempYear < 1900 || tempYear > currentYear)

			{
				cout << "Invalid year. Please enter a valid year 1900 through current year." << endl;
			}
		}
		while (cin.fail() || tempYear < 1900 || tempYear > currentYear); //If input is invalid or outside range, reprompt
		books[i].setYearBookPublished(tempYear);


		do
		{
			cout << "Book Price (whole number 10-100 inclusive): ";
			cin >> tempPrice;

			if (cin.fail())
			{
				cout << "Invalid input. Please enter a valid number." << endl;
				clearCin();
			}

			else if (tempPrice < 10 || tempPrice > 100)
			{
				cout << "Invalid input. Please enter a number between 10 and 100." << endl;
			}
		}
		while (cin.fail() || tempPrice < 10 || tempPrice > 100);
		books[i].setPricePerCopy(tempPrice);


		do
		{
			cout << "Books on Hand (whole number 1-10 inclusive): ";
			cin >> tempCopies;

			if (cin.fail())
			{
				cout << "Invalid input. Please enter a valid number." << endl;
				clearCin();
			}

			else if (tempCopies < 1 || tempCopies > 10)
			{
				cout << "Invalid input. Please enter a number between 1 and 10." << endl;
			}
		}
		while(cin.fail() || tempCopies < 1 || tempCopies > 10);
		books[i].setCopiesAvailable(tempCopies);


		cout << endl;
		pressEnter(); // Pauses program until user presses ENTER
		cout << endl << endl;
	}

	displayHeading();

	// Loops through each array value
	for (int j = 0; j <= 2; j++)
	{
		displayBookInfo(books[j]); // The values from the array are passed into displayBookInfo, outputting to terminal
	}

	displaySummaryInformation(books[0], books[1], books[2]); // Receives each array value and generates summary

	cout << endl;
	pressEnter();
	cout << endl << endl;
}


void displayHeading()
// Purpose: Displays the header and columns
{
	cout << "Williams Quality Used Books" << endl;

	cout << "     Inventory Report" << endl << endl;

	cout << left  << setw(12) << "Title/Author" 
		 << right << setw(12) << "Published" 
		 << setw(12) << "On-Hand" 
		 << setw(12) << "Price" 
		 << setw(15) << "Total Value" 
		 << endl;
}

void displayBookInfo(const Book& book)
// Purpose: Displays the class objects that were stored by the user
{
	cout << book.getBookTitle() << " by " << book.getBookAuthor() << endl;

	cout << right << setw(12) << " "
		 << setw(12) << book.getYearBookPublished()
	     << setw(12) << book.getCopiesAvailable()
		 << setw(12) << book.getPricePerCopy()
		 << setw(15) << book.calcBooksOnHandValue()
		 << endl;
}

void displaySummaryInformation(const Book& book1, const Book& book2, const Book& book3)
// Purpose: Calculates the total amount of copies and price and displays the results
{
	int totalCopies = book1.getCopiesAvailable() + book2.getCopiesAvailable() + book3.getCopiesAvailable();
	int totalValue = book1.calcBooksOnHandValue() + book2.calcBooksOnHandValue() + book3.calcBooksOnHandValue();
	
	cout << endl;
	cout << "Total Books On Hand: "<< totalCopies << endl;
	cout << "Total Value of Books On Hand: " << totalValue << endl;
}

void pressEnter()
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
	// Purpose: To ensure the cin buffer is cleared
	// Source: Professor Walter Williams

	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}


