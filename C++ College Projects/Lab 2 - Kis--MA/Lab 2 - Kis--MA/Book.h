/*Class Purpose: The Book class stores information for a single book alongside providing functions
to receive and calculate the value of copies on hand.*/

#include <string>
#pragma once

class Book
{
	private:
		std::string bookTitle;
		std::string bookAuthor;
		int yearBookPublished;
		int copiesAvailable;
		int pricePerCopy;

	public:
		Book();

		int calcBooksOnHandValue() const;

		void setBookTitle(std::string title);
		void setBookAuthor(std::string author);
		void setYearBookPublished(int year);
		void setCopiesAvailable(int copies);
		void setPricePerCopy(int price);

		std::string getBookTitle() const;
		std::string getBookAuthor() const;
		int getYearBookPublished() const;
		int getCopiesAvailable() const;
		int getPricePerCopy() const;
};

