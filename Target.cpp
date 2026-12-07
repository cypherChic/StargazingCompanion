/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Implements common target information and the three overloaded operators.
 */
#include "Target.h"
#include <ostream>
#include <utility>

Target::Target(std::string name, double rightAscension, double declination, Season season)
    : name(std::move(name)), rightAscension(rightAscension), declination(declination), season(season) {}

Target::~Target() = default;

const std::string& Target::getName() const { return name; }
double Target::getRightAscension() const { return rightAscension; }
double Target::getDeclination() const { return declination; }
Season Target::getSeason() const { return season; }

// Operator overloading: compare names for sorting and identifying duplicates.
bool Target::operator<(const Target& other) const { return name < other.name; }
bool Target::operator==(const Target& other) const { return name == other.name; }

std::ostream& operator<<(std::ostream& output, const Target& target) {
    output << target.getName() << " | RA " << target.getRightAscension()
           << " h, Dec " << target.getDeclination() << " deg\n";
    // Polymorphism: the kind of target determines what advice gets printed.
    target.writeViewingAdvice(output);
    return output;
}
