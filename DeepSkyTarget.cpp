/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Implements the observing details specific to deep-sky objects.
 */
#include "DeepSkyTarget.h"
#include <ostream>
#include <utility>

DeepSkyTarget::DeepSkyTarget(std::string name, double rightAscension, double declination,
                             Season season, std::string objectType, std::string equipment)
    : Target(std::move(name), rightAscension, declination, season),
      objectType(std::move(objectType)), equipment(std::move(equipment)) {}

const std::string& DeepSkyTarget::getObjectType() const { return objectType; }
const std::string& DeepSkyTarget::getEquipment() const { return equipment; }

void DeepSkyTarget::writeViewingAdvice(std::ostream& output) const {
    // Polymorphism: a deep-sky target gives its object type and equipment advice.
    output << "  " << getObjectType() << " | Try: " << getEquipment() << '\n';
}
