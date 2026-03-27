// Purpose: This Pet base class provides shared attributes, virtual behaviors, setters, getters, and functions
//			to calculate age and display pet informatiom. This class is inherited by all of the pet classes,
//			demonstrating polymorphism.

#ifndef PET_H
#define PET_H

#include <string>

class Pet
{
	
	protected:
		
		std::string _name;
		int _birthYear;
		std::string _typeOf;
		int _weight;

		void setTypeOf(std::string typeOf); // Protected setter for _typeOf


	public:

		// Constant
		static const int CURRENT_YEAR = 2026;

		// Constructor
		Pet();
		Pet(std::string name, int birthyear, int weight);

		// Destructor
		virtual ~Pet();

		// Setters
		void setName(std::string name);
		void setBirthYear(int birthYear);
		void setWeight(int weight);

		// Getters
		std::string getName() const;
		int getBirthYear() const;
		std::string getTypeOf() const;
		int getWeight() const;

		// Functions
		double calcAge() const;
		virtual void displayPetInfo() const;
};

#endif
