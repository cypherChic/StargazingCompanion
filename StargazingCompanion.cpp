// StargazingCompanion.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Date.h"
#include "Target.h"
#include "StargazingPlanner.h"



int main()
{
    std::cout << "Welcome to your Stargazing Companion!" << std::endl; 

	char again = 'y';

	do {
		


	StargazingPlanner planner;

	int month, day, year;

	std::cout << "Enter the month (1-12): ";
	std::cin >> month;

	std::cout << "Enter the day (1-31): ";
	std::cin >> day;

	std::cout << "Enter the year: ";
	std::cin >> year;

	Date observationDate(month, day, year);
	if (!observationDate.isValid()) {
		std::cout << "Invalid date. Please try again" << std::endl;
		continue;

	}

	planner.setDate(observationDate);

	std::cout << "Your selected observing date is: ";
	planner.getDate().displayDate();

	std::string season;
	if (month == 12 || month == 1 || month == 2) {
		season = "Winter";
	}
	else if (month >= 3 && month <= 5) {
		season = "Spring";
	}
	else if (month >= 6 && month <= 8) {
		season = "Summer";
	}
	else if (month >= 9 && month <= 11) {
		season = "Fall";
	}
	else {
		season = "Invalid month";
	}

	std::cout << "The current season is: " << season << std::endl;

	Target orion("Orion Nebula (M42)", 5.588, -5.391);


	planner.addTarget(orion);

	Target beehive("Beehive Cluster (M44)", 8.867, 19.667);
	planner.addTarget(beehive);

	Target ringNebula("Ring Nebula (M57)", 18.883, 33.033);	
	planner.addTarget(ringNebula);

	Target andromeda("Andromeda Galaxy (M31)", 0.712, 41.269);
	planner.addTarget(andromeda);



	std::cout << "Astronomical targets:" << std::endl;

	if (season == "Winter") {
		std::cout << "Winter targets:" << std::endl;
		for (const Target& target : planner.getTargets()) {
			if (target.getName() == "Orion Nebula (M42)") {
				std::cout << target.getName() << std::endl;
			}
		}
	}
	else if (season == "Spring") {
		std::cout << "Spring targets:" << std::endl;
		for (const Target& target : planner.getTargets()) {
			if (target.getName() == "Beehive Cluster (M44)") {
				std::cout << target.getName() << std::endl;
			}
		}
	}
	else if (season == "Summer") {
		std::cout << "Summer targets:" << std::endl;
		for (const Target& target : planner.getTargets()) {
			if (target.getName() == "Ring Nebula (M57)") {
				std::cout << target.getName() << std::endl;
			}
		}
	}
	else if (season == "Fall") {
		std::cout << "Fall targets:" << std::endl;
		for (const Target& target : planner.getTargets()) {
			if (target.getName() == "Andromeda Galaxy (M31)") {
				std::cout << target.getName() << std::endl;
			}
		}
	}
	else {

	//for (const Target& target : planner.getTargets()) {
		//std::cout << target.getName() << std::endl;
	}



	std::cout << "Would you like to enter another date? (y/n): ";
	std::cin >> again;
} while (again == 'y' || again == 'Y');	

    return 0;
}

