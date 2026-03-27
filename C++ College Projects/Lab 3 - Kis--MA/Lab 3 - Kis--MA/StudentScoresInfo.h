/*Class Purpose: Defines the StudentScoresInfo class, which stores student information alongside grades.
				 The class also contains member functions to process the grades and generate a student report.
*/



#pragma once

#include <vector>
#include <string>

class StudentScoresInfo
{
	private:

		std::string nameFirst;
		std::string nameLast;
		std::string nameClass;
		int numberSection;
		std::vector <int> assignmentScores;


		public:

			StudentScoresInfo();
			StudentScoresInfo(std::string nameFirst, std::string nameLast, std::string nameClass, int numberSection);


			void addGrade(int grade);

			double calcAverageGrade();

			int countNumberOfGrades();

			std::string createFullName();

			int findLargestScore();

			int findSmallestScore();

			void sortGrades();

			void displayStudentReport();

			
			void setFirstName(std::string first);
			void setLastName(std::string last);
			void setClassName(std::string className);
			void setSectionNumber(int section);

			std::string getFirstName();
			std::string getLastName();
			std::string getClassName();
			int getSectionNumber();

			void displayStudentClass();
			void displayGradeInfo();
			void displayGradeSummaryInfo();
};

