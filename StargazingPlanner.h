#pragma once
#include <string>
#include <vector>
#include "Date.h"
#include "Target.h"	

class StargazingPlanner {
private:
	std::vector<Target> targets;
	Date date;
public:
	StargazingPlanner();
	void addTarget(const Target& target);
	void setDate(const Date& d);
	std::vector<Target> getTargets() const;
	Date getDate() const;
};
