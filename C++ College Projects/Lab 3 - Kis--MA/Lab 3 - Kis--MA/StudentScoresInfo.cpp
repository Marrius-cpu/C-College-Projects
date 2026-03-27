/*Class Purpose: Defines the StudentScoresInfo class, which stores student information alongside grades.
				 The class also contains member functions to process the grades and generate a student report.
*/

#include "StudentScoresInfo.h"
#include <iostream>
#include <iomanip>
#include <vector>


//--------------
// Constructors
//--------------

StudentScoresInfo::StudentScoresInfo()
{
	nameFirst = "";
	nameLast = "";
	nameClass = "";
	numberSection= 0;
}

StudentScoresInfo::StudentScoresInfo(std::string nameFirst, std::string nameLast, std::string nameClass, int numberSection)
{
	setFirstName(nameFirst);
	setLastName(nameLast);
	setClassName(nameClass);
	setSectionNumber(numberSection);
}


//---------
// Setters
//---------

void StudentScoresInfo::setFirstName(std::string first)
{
	nameFirst = first;
}

void StudentScoresInfo::setLastName(std::string last)
{
	nameLast = last;
}

void StudentScoresInfo::setClassName(std::string className)
{
	nameClass = className;
}

void StudentScoresInfo::setSectionNumber(int section)
{
	numberSection = section;
}


//---------
// Getters
//---------

std::string StudentScoresInfo::getFirstName()
{
	return nameFirst;
}

std::string StudentScoresInfo::getLastName()
{
	return nameLast;
}

std::string StudentScoresInfo::getClassName()
{
	return nameClass;
}

int StudentScoresInfo::getSectionNumber()
{
	return numberSection;
}


//---------------------------
//Grade Processing Functions
//---------------------------

void StudentScoresInfo::addGrade(int grade)
{
	assignmentScores.push_back(grade);
}

int StudentScoresInfo::countNumberOfGrades()
{
	return assignmentScores.size();
}

void StudentScoresInfo::sortGrades()
{
	int temp = 0;

	for (int i = 0; i < assignmentScores.size() - 1; i++)
	{
		for (int j = 0; j < assignmentScores.size() - i - 1; j++)
		{
			if (assignmentScores[j] > assignmentScores[j + 1])
			{
				temp = assignmentScores[j];
				assignmentScores[j] = assignmentScores[j + 1];
				assignmentScores[j + 1] = temp;
			}
		}
	}
}


//----------------------------
//Grade Calculation Functions
//----------------------------

double StudentScoresInfo::calcAverageGrade()
{
	if (assignmentScores.empty())
	{
		return 0.0;
	}

	double averageGrade = 0.0;

	for (int i = 0; i < assignmentScores.size(); i++)
	{
		averageGrade = averageGrade + assignmentScores[i];
	}

	return averageGrade / assignmentScores.size();
}

int StudentScoresInfo::findLargestScore()
{
	if (assignmentScores.empty())
		return 0;

	int largestScore = assignmentScores[0];

	for (int i = 0; i < assignmentScores.size(); i++)
	{
		if (assignmentScores[i] > largestScore)
		{
			largestScore = assignmentScores[i];
		}

	}
	return largestScore;
}

int StudentScoresInfo::findSmallestScore()
{
	if (assignmentScores.empty())
		return 0;

	int smallestScore = assignmentScores[0];

	for (int i = 0; i < assignmentScores.size(); i++)
	{
		if (assignmentScores[i] < smallestScore)
			smallestScore = assignmentScores[i];
	}

	return smallestScore;
}


//-------------------
// Display Functions
//-------------------

std::string StudentScoresInfo::createFullName()
{
	return nameFirst + " " + nameLast;
}

void StudentScoresInfo::displayStudentClass()
{
	std::cout << std::left << "Student Information and Grades" << std::endl << std::endl;

	std::cout << std::right << std::setw(15) << "Student: " << nameLast << ", " << nameFirst << std::endl;

	std::cout << std::left << std::setw(10) << "Class-Section: " << nameClass << " - " << numberSection << std::endl << std::endl;
}

void StudentScoresInfo::displayGradeInfo()
{
	std::cout << std::left << "Sorted Grades: " << std::endl;

	for (int i = 0; i < assignmentScores.size(); i++)
	{
		std::cout << std::left << assignmentScores[i] << std::endl;
	}
}

void StudentScoresInfo::displayGradeSummaryInfo()
{
	std::cout << std::left << std::setw(15) << "Number of Grades: " << countNumberOfGrades() << std::endl;

	std::cout << std::left << std::setw(15) << "   Average Grade: " 
			  << std::fixed << std::setprecision(2) << calcAverageGrade() << std::endl;

	std::cout << std::left << std::setw(15) << "    Lowest Grade: " << findSmallestScore() << std::endl;

	std:: cout << std::left << std::setw(15) << "   Highest Grade: " << findLargestScore() << std::endl;
}

void StudentScoresInfo::displayStudentReport()
{
	displayStudentClass();
	sortGrades();
	displayGradeInfo();
	displayGradeSummaryInfo();
}


