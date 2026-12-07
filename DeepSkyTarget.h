/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Describes a deep-sky object and the equipment for observing it.
 */
#pragma once

#include "Target.h"

// Inheritance: deep-sky objects share the coordinates and season from Target.
class DeepSkyTarget : public Target {
public:
    DeepSkyTarget(std::string name, double rightAscension, double declination,
                  Season season, std::string objectType, std::string equipment);
    const std::string& getObjectType() const;
    const std::string& getEquipment() const;
    void writeViewingAdvice(std::ostream& output) const override;

private:
    std::string objectType;
    std::string equipment;
};
