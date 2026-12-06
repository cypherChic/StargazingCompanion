#include "StargazingPlanner.h"

StargazingPlanner::StargazingPlanner() {
	// Initialize with default date
	date = Date();
}
	void StargazingPlanner::addTarget(const Target & target) {
		targets.push_back(target);
	}
	void StargazingPlanner::setDate(const Date& d) {
		date = d;
	}	
	std::vector<Target> StargazingPlanner::getTargets() const {
		return targets;
	}
	Date StargazingPlanner::getDate() const {
		return date;
	}	
