#pragma once //prevents header file from being included multiple times in a single compilation unit

class Date {  //creates our custom data type 
private:      //contains info thats protected
	int month;   //stores date entered by user
	int day;
	int year;
public:         //contains info that can be accessed by other classes
	Date();     //default constructor
	Date(int m, int d, int y); //overloaded constructor
	void setDate(int m, int d, int y); //sets date to user input
	int getMonth() const; //returns month
	int getDay() const;   //returns day
	int getYear() const;  //returns year
	bool isValid() const; //checks that the date exists on the calendar
	void displayDate() const; //displays date in mm/dd/yyyy format
};
