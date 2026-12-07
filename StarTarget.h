/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Describes a bright star and a way to find it in the sky.
 */
#pragma once

#include "Target.h"

// Inheritance: stars use the same target interface as deep-sky objects.
class StarTarget : public Target {
public:
    StarTarget(std::string name, double rightAscension, double declination,
               Season season, std::string constellation, std::string findingTip);
    const std::string& getConstellation() const;
    const std::string& getFindingTip() const;
    void writeViewingAdvice(std::ostream& output) const override;

private:
    std::string constellation;
    std::string findingTip;
};
