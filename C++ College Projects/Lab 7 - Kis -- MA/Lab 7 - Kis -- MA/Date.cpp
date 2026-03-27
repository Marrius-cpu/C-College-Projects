// Purpose: To provide the ability to work with dates in C++

#include "Date.h"


std::ostream& operator<<(std::ostream& output, Date d)
{
	output << d.month << "/" << d.day << "/" << d.year;
	return output;
}

Date::Date()
{
	setDate(1, 1, 1900);
}

Date::Date(int m, int d, int yyyy)
{
	setDate(m, d, yyyy);
}

Date::~Date() {}

void Date::setDate(int m, int d, int yyyy)
{
	month = m;
	day = d;
	year = yyyy;
}