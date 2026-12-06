#include "Target.h"

Target::Target() {
	name = "";
	rightAscension = 0.0;
	declination = 0.0;
}
Target::Target(const std::string& n, double ra, double dec) {
	name = n;
	rightAscension = ra;
	declination = dec;
}

	void Target::setName(const std::string & n) {
		name = n; }

	void Target::setCoordinates(double ra, double dec) {
		rightAscension = ra;
		declination = dec;
	}

std::string Target::getName() const {
	return name;
}

double Target::getRightAscension() const {
	return rightAscension;
}

double Target::getDeclination() const {
	return declination;
}
