// Lab 1.cpp -- Calculates a credit card payoff schedule through the use of recursion

// CSIS 112-B02

/*<Citations>
	1. https://thevaluable.dev/recursion-guide-examples/ -- Used for more information on recursions
	2. https://en.cppreference.com/w/cpp/io/manip/left -- Reference for std::left and std::right manipulators
	3. Used rounding and input-handling functions provided by Professor Williams
*/

 /* Program Purpose : This program receives the credit card balance, interest rate, and minimum and maximum payment values 
 from a user and calculates two payoff schedules showing how long each payment method will take. */

#include <iostream>
#include <iomanip>

using namespace std;


double convertAnnualToMonthlyRate(int _annnualInterestRate);
double roundTo5DecimalPlaces(double _valueToRound);
void pauseUntilUserIsReady();
void clearCin();
void displayScheduleColumnHeaders();
int ccPayoffSchedule(int _currentPeriod, double _currentBalance, int _actualPayment, double _monthlyRate, bool _isMinSchedule);
void printSummary(double _cardBalance, int _interestRate, int _minPayment, int _maxPayment, int _minMonths, int _maxMonths);


int main()
{
	cout << "<Marrius Kis> -- Lab 1 - Recursion" << endl << endl;

	int initialCardBalance = 0;
	int annualInterestRate = 0;
	int minimumPayment = 0;
	int maximumPayment = 0;


	//Prompt user for card balance, interest rate, minimum payment, and maximum payment
	//While loop validates user input, ensuring it remains within the stated parameters and data type
	while (true)
	{
	
		cout << "Card Balance (Whole numbers between 500 and 2000 inclusive): ";
		cin >> initialCardBalance;

		if (cin.fail()) //Check for non-numeric input; if non-numeric, clear and reprompt
		{
			clearCin();
			continue;
		}

		if (initialCardBalance < 500 || initialCardBalance > 2000) //Validates input is within the correct range
			continue;

		break; //Breaks out of loop only when the value is an integer and within the correct range
	}

	while (true)
	{
		cout << "Annual Interest Rate (11, 12, 13, 14): ";
		cin >> annualInterestRate;

		if (cin.fail())
		{
			clearCin();
			continue;
		}

		if ((annualInterestRate < 11 || annualInterestRate > 14))
			continue;

		break;
	}

	while (true)
	{
		cout << "MIN Payment (Whole numbers between 25 and 45 inclusive): ";
		cin >> minimumPayment;

		if (cin.fail())
		{
			clearCin();
			continue;
		}

		if (minimumPayment < 25 || minimumPayment > 45)
			continue;

		break;
	}

	while (true)
	{
		cout << "MAX Payment (Whole Numbers between 65 and 99 inclusive): ";
		cin >> maximumPayment;

		if (cin.fail())
		{
			clearCin();
			continue;
		}

		if (maximumPayment < 65 || maximumPayment > 99)
			continue;

		break;
	}
	cout << endl;
	pauseUntilUserIsReady();


	//Function converts annual interest into monthly
	double monthlyInterestRate = convertAnnualToMonthlyRate(annualInterestRate);


	int timePeriod = 1; //Updated in the ccPayoffSchedule function


	//Calculate and output the payoff schedule using the minimum payment
	cout << "Credit Card Payoff Schedule - MIN Payment" << endl;
	displayScheduleColumnHeaders();
	int minMonths = ccPayoffSchedule(timePeriod, initialCardBalance, minimumPayment, monthlyInterestRate, true);
	pauseUntilUserIsReady();


	//Calculate and output the payoff schedule using the maximum payment
	cout << "Credit Card Payoff Schedule - MAX Payment" << endl;
	displayScheduleColumnHeaders();
	int maxMonths = ccPayoffSchedule(timePeriod, initialCardBalance, maximumPayment, monthlyInterestRate, false);
	pauseUntilUserIsReady();


	printSummary(initialCardBalance, annualInterestRate, minimumPayment, maximumPayment, minMonths, maxMonths);
	pauseUntilUserIsReady();
}


double convertAnnualToMonthlyRate(int _annualInterestRate)
{
//Purpose: Converts an annual interest rate into a monthly interest rate

	double convertedRate = (_annualInterestRate * 1.0) / 100.0;

	double monthlyInterestRate = convertedRate / 12.0;

	return roundTo5DecimalPlaces(monthlyInterestRate);
}


double roundTo5DecimalPlaces(double _valueToRound)
{
// Purpose: Rounds a double value to 5 decimal places
// Source: Professor Walter Williams

	const int ROUNDING_VALUE = 100000;
	double temp = (int)(_valueToRound * ROUNDING_VALUE + .5);
	double temp2 = temp / ROUNDING_VALUE;
	return temp2;
}


void pauseUntilUserIsReady()
{
// Purpose: To pause until the user presses Enter.
// Source: Professor Walter Williams

	cout << endl << "Press ENTER to continue...";
	clearCin();
	cin.get();
	clearCin();
	cout << endl;
}


void clearCin()
{
// Purpose: To ensure the cin buffer is cleared, if needed.
// Source: Professor Walter Williams

	if (cin.rdbuf()->in_avail() > 0)
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}


void displayScheduleColumnHeaders()
{
//Purpose: Displays a column of headers for the schedule
		cout << setw(7)  << "Pmnt #"
			 << setw(12) << "Pymn Amnt"
			 << setw(12) << "Int Amnt"
			 << setw(10) << "To Bal"
			 << setw(10) << "Balance" 
			 << endl;
}


int ccPayoffSchedule(int _currentPeriod, double _currentBalance, int _actualPayment, double _monthlyRate, bool _isMinSchedule)
{
//Purpose: Recursive function that updates and displays the credtit card payoff schedule

	//Base condition that determines when the function ends
	if (_currentBalance <= 0)
	{
		return _currentPeriod - 1;
	}

	double interest = _currentBalance * _monthlyRate;
	double toBalance = _actualPayment - interest;
	double newBalance = _currentBalance - toBalance;

	cout << fixed << setprecision(2)
		 << setw(7)  << _currentPeriod
		 << setw(12) << _actualPayment 
		 << setw(12) << interest 
		 << setw(10) << toBalance 
		 << setw(10) << newBalance 
		 << endl;

	//Return the total number of months needed to pay off the balance
	return ccPayoffSchedule(_currentPeriod + 1, newBalance, _actualPayment, _monthlyRate, _isMinSchedule);
}


void printSummary(double _cardBalance, int _interestRate, int _minPayment, int _maxPayment, int _minMonths, int _maxMonths)
{
//Purpose: Prints a summary of the user's inputs and payoff results
	cout << fixed << setprecision(2) << endl
		<< left  << setw(22) << "Card Balance: " 
		<< right << setw(14) << _cardBalance << endl
		<< left  << setw(22) << "Annual Interest Rate: " 
		<< right << setw(10) << _interestRate << "%" << endl
		<< left  << setw(22) << "MIN Payment: " 
		<< right << setw(10) << _minPayment << endl
		<< left  << setw(22) << "MIN Months: " 
		<< right << setw(10) << _minMonths << endl
		<< left  << setw(22) << "MAX Payment: " 
		<< right << setw(10) << _maxPayment << endl
		<< left  << setw(22) << "MAX Months: " 
		<< right << setw(10) << _maxMonths << endl
		<< endl;
}