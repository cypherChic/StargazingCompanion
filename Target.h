#pragma once
#include <string>

class Target {

private:
	std::string name; //object name
	double rightAscension; // in hours
	double declination; // in degrees
public:
	Target();
	Target(const std::string& n, double ra, double dec);
	void setName(const std::string& n);
	void setCoordinates(double ra, double dec);
	std::string getName() const;
	double getRightAscension() const;
	double getDeclination() const;

};