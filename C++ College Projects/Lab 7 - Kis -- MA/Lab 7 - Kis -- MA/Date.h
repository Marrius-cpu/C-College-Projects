// Purpose: To provide the ability to work with dates in C++

#pragma once

#include <iostream>
#include <cstdlib>
#include <cctype>

class Date
{
	friend std::ostream& operator<<(std::ostream&, Date);

	private:

		int month;
		int day;
		int year;

	public:

		Date();
		Date(int, int, int);
		~Date();
		void setDate(int, int, int);

};

