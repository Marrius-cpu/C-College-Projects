/*Class Purpose: The Book class stores information for a single book alongside providing functions
to receive and calculate the value of copies on hand.*/

#include "Book.h"
#include <string>

Book::Book()
{
	setBookTitle("");
	setBookAuthor("");
	setYearBookPublished(0);
	setCopiesAvailable(0);
	setPricePerCopy(0);
}

int Book::calcBooksOnHandValue() const
{
	return copiesAvailable * pricePerCopy;
}


void Book::setBookTitle(std::string title)
{
	bookTitle = title;
}

void Book::setBookAuthor(std::string author)
{
	bookAuthor = author;
}

void Book::setYearBookPublished(int year)
{
	yearBookPublished = year;
}

void Book::setCopiesAvailable(int copies)
{
	copiesAvailable = copies;
}

void Book::setPricePerCopy(int price)
{
	pricePerCopy = price;
}


std::string Book::getBookTitle() const
{
	return bookTitle;
}

std::string Book::getBookAuthor() const
{
	return bookAuthor;
}

int Book::getYearBookPublished() const
{
	return yearBookPublished;
}

int Book::getCopiesAvailable() const
{
	return copiesAvailable;
}

int Book::getPricePerCopy() const
{
	return pricePerCopy;
}




