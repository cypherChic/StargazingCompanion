/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Target defines the common information shared by celestial targets.
 */
#pragma once

#include <iosfwd>
#include <string>

enum class Season { Winter, Spring, Summer, Fall };

// Abstract class: each derived target supplies its own observing advice.
class Target {
public:
    Target(std::string name, double rightAscension, double declination, Season season);
    virtual ~Target();

    const std::string& getName() const;
    double getRightAscension() const;
    double getDeclination() const;
    Season getSeason() const;
    virtual void writeViewingAdvice(std::ostream& output) const = 0;

    // The catalog uses these three overloaded operators to compare and print targets.
    bool operator<(const Target& other) const;
    bool operator==(const Target& other) const;

private:
    std::string name;
    double rightAscension;
    double declination;
    Season season;
};

std::ostream& operator<<(std::ostream& output, const Target& target);
