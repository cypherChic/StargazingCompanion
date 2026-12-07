/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Implements the calendar rules for an observing date.
 */
#include "Date.h"
#include <iostream>

Date::Date() {
	month = 1;
	day = 1;
	year = 2026;
}
Date::Date(int m, int d, int y) {
	month = m;
	day = d;
	year = y;
}
void Date::setDate(int m, int d, int y) {
	month = m;
	day = d;
	year = y;
}
int Date::getMonth() const {
	return month;
}
int Date::getDay() const {
	return day;
}
int Date::getYear() const {
	return year;
}

bool Date::isValid() const {
	if (year < 1 || year > 9999 || month < 1 || month > 12 || day < 1) {
		return false;
	}

	const int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	int maximumDay = daysInMonth[month - 1];
	// February gains a day in years divisible by 4, except centuries outside the 400-year cycle.
	const bool leapYear = year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
	if (month == 2 && leapYear) {
		maximumDay = 29;
	}

	return day <= maximumDay;
}

void Date::displayDate() const {
	std::cout << month << "/" << day << "/" << year << std::endl;
}
