/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Selects and sorts targets for an observing season.
 */
#include "StargazingPlanner.h"
#include <cstddef>
#include <utility>

void StargazingPlanner::setDate(const Date& date) { observingDate = date; }
const Date& StargazingPlanner::getDate() const { return observingDate; }

Season StargazingPlanner::getSeason() const {
    const int month = getDate().getMonth();
    if (month >= 3 && month <= 5) {
        return Season::Spring;
    }
    if (month >= 6 && month <= 8) {
        return Season::Summer;
    }
    if (month >= 9 && month <= 11) {
        return Season::Fall;
    }
    return Season::Winter;
}

bool StargazingPlanner::addTarget(std::unique_ptr<Target> target) {
    if (!target) {
        return false;
    }
    for (const auto& existing : catalog) {
        if (*target == *existing) {
            return false;
        }
    }

    catalog.push_back(std::move(target));
    return true;
}

std::vector<const Target*> StargazingPlanner::getSeasonTargets() const {
    std::vector<const Target*> matches;
    const Season season = getSeason();

    for (const auto& target : catalog) {
        if (target->getSeason() == season) {
            matches.push_back(target.get());
        }
    }

    // Manual insertion sort: shift later names right and insert each target in order.
    for (std::size_t index = 1; index < matches.size(); ++index) {
        const Target* current = matches[index];
        std::size_t position = index;
        while (position > 0 && *current < *matches[position - 1]) {
            matches[position] = matches[position - 1];
            --position;
        }
        matches[position] = current;
    }
    return matches;
}
