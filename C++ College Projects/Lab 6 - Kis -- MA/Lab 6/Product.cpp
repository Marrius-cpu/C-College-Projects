// Class Purpose: This class represents a product with attributes such as name, category, price, and quantity on hand. 
//				  It provides constructors, setters, getters, and a function to calculate the total value of the product 
//				  based on its price and quantity.

#include "Product.h"
#include <iostream>


// Constructors
Product::Product()
{
	_nameOfProduct = "";
	_categoryOfProduct = "";
	_priceOfProduct = 0.0;
	_quantityOnHand = 0;
}

Product::Product(std::string nameOfProduct, std::string categoryOfProduct, double priceOf, int randomQuantity)
{
	setNameOfProduct(nameOfProduct);
	setCategoryOfProduct(categoryOfProduct);
	setPriceOfProduct(priceOf);
	setQuantityOnHand(randomQuantity);
}


// Destructor
Product::~Product()
{}


// Setters
bool Product::setNameOfProduct(const std::string& nameOfProduct)
{
	// Check if the name is blank (only whitespace)
	if (nameOfProduct.find_first_not_of(" \t\n\r") == std::string::npos)
		return false;

	// If the name is valid, set the member variable
	_nameOfProduct = nameOfProduct;
	return true;
}

bool Product::setCategoryOfProduct(const std::string& categoryOfProduct)
{

	if (categoryOfProduct.find_first_not_of(" \t\n\r") == std::string::npos)
		return false;

	_categoryOfProduct = categoryOfProduct;
	return true;
}

bool Product::setPriceOfProduct(double priceOf)
{ 
	// Check if the price is within the valid range
	if (priceOf < 100.00 || priceOf > 1000.00)
		return false;

	_priceOfProduct = priceOf;
	return true;
}

bool Product::setQuantityOnHand(int quantityOnHand)
{
	// Check if the quantity is within the valid range
	if (quantityOnHand < 5 || quantityOnHand > 10)
		return false;

	_quantityOnHand = quantityOnHand;
	return true;
}


// Getters
std::string Product::getNameOfProduct() const
{
	return _nameOfProduct;
}

std::string Product::getCategoryOfProduct() const
{
	return _categoryOfProduct;
}

double Product::getPriceOfProduct() const
{
	return _priceOfProduct;
}

int Product::getQuantityOnHand() const
{
	return _quantityOnHand;
}


// Function
double Product::calculateValue() const
{
	return _priceOfProduct * _quantityOnHand;
}

