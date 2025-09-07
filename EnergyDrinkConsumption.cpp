// File Name: EnergyDrinkConsumption
// Programmer: Kaylee Brown
// Date: September 2025
// Objective:This program is designed to approximate the number of customers who buy one or
// more energy drinks a week, and the number of those customers who prefer citrus flavor. 

#include <iostream>
using namespace std;

int main()
{
	// totalPer and perCitrus are written without decimals because we're approximating the number 
	// of people, not using exact percentages.

	int totalNum = 16500;
	double percent = 0.15;
	int totalPer = totalNum * percent;
	double citrus = 0.58;
	int perCitrus = totalPer * citrus;

	cout << "Of " << totalNum << " customers, " << totalPer << " buy one or more energy drinks per week." << endl;
	cout << "Of those " << totalPer << " customers, " << perCitrus << " prefer citrus-flavored energy drinks.";

	return 0;
}