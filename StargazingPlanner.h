/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Stores observing dates and finds suitable targets in the seasonal catalog.
 */
#pragma once

#include "Date.h"
#include "Target.h"
#include <memory>
#include <vector>

class StargazingPlanner {
public:
    void setDate(const Date& date);
    const Date& getDate() const;
    Season getSeason() const;
    bool addTarget(std::unique_ptr<Target> target);
    std::vector<const Target*> getSeasonTargets() const;

private:
    // The planner owns every target while retaining its derived type.
    Date observingDate;
    std::vector<std::unique_ptr<Target>> catalog;
};
