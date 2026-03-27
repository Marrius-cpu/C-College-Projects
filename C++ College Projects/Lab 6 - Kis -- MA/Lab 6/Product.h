// Class Purpose: This class represents a product with attributes such as name, category, price, and quantity on hand. 
//				  It provides constructors, setters, getters, and a function to calculate the total value of the product 
//				  based on its price and quantity.

#pragma once
#include <string>

class Product
{
	private:
		
		std::string _nameOfProduct;
		std::string _categoryOfProduct;
		double _priceOfProduct;
		int _quantityOnHand;

	public:
		
		// Constructors
		Product();
		Product(std::string nameOfProduct, std::string categoryOfProduct, double priceOf, int randomQuantity);

		// Destructor
		~Product();

		// Setters
		bool setNameOfProduct(const std::string& nameOfProduct);
		bool setCategoryOfProduct(const std::string& categoryOfProduct);
		bool setPriceOfProduct(double priceOf);
		bool setQuantityOnHand(int quantityOnHand);

		// Getters
		std::string getNameOfProduct() const;
		std::string getCategoryOfProduct() const;
		double getPriceOfProduct() const;
		int getQuantityOnHand() const;


		// Functions
		double calculateValue() const;

};

