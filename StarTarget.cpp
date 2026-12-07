/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Implements the observing details specific to bright stars.
 */
#include "StarTarget.h"
#include <ostream>
#include <utility>

StarTarget::StarTarget(std::string name, double rightAscension, double declination,
                       Season season, std::string constellation, std::string findingTip)
    : Target(std::move(name), rightAscension, declination, season),
      constellation(std::move(constellation)), findingTip(std::move(findingTip)) {}

const std::string& StarTarget::getConstellation() const { return constellation; }
const std::string& StarTarget::getFindingTip() const { return findingTip; }

void StarTarget::writeViewingAdvice(std::ostream& output) const {
    // Polymorphism: a star gives its constellation and a naked-eye finding tip.
    output << "  Star in " << getConstellation() << " | " << getFindingTip() << '\n';
}
