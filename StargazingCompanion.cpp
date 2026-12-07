/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Recommends seasonal observing targets for beginners at mid-northern latitudes.
 */
#include "DeepSkyTarget.h"
#include "StarTarget.h"
#include "StargazingPlanner.h"
#include <iostream>
#include <memory>
#include <sstream>
#include <string>

namespace {
bool readDateField(const char* prompt, int& value) {
    std::cout << prompt;
    std::string input;
    if (!std::getline(std::cin, input)) {
        return false;
    }

    // Read one whole number and reject extra characters such as "12abc".
    std::istringstream field(input);
    char extra;
    return (field >> value) && !(field >> extra);
}

const char* seasonName(Season season) {
    switch (season) {
        case Season::Winter: return "Winter";
        case Season::Spring: return "Spring";
        case Season::Summer: return "Summer";
        case Season::Fall: return "Fall";
    }
    return "";
}

void loadCatalog(StargazingPlanner& planner) {
    // Use a small built-in catalog. Each target carries its own season.
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Gemini Cluster (M35)", 6.148, 24.336, Season::Winter, "Open cluster",
        "Sweep near Castor's foot in Gemini with binoculars."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Messier 37 (M37)", 5.873, 32.550, Season::Winter, "Open cluster",
        "Use low power to see this rich cluster in Auriga."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Pleiades (M45)", 3.783, 24.117, Season::Winter, "Open cluster",
        "Look for a compact group in Taurus. Binoculars show more stars."));
    planner.addTarget(std::make_unique<StarTarget>(
        "Sirius", 6.752, -16.716, Season::Winter, "Canis Major",
        "Follow Orion's Belt toward the bright star to its southeast."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Orion Nebula (M42)", 5.588, -5.391, Season::Winter, "Nebula",
        "Binoculars or a small telescope. Look in Orion's Sword."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Bode's Galaxy (M81)", 9.926, 69.065, Season::Spring, "Galaxy",
        "Use a small telescope under dark skies. Look for a bright oval core."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Whirlpool Galaxy (M51)", 13.498, 47.195, Season::Spring, "Galaxy",
        "Try a telescope under dark skies near the end of the Big Dipper's handle."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Messier 3 (M3)", 13.703, 28.377, Season::Spring, "Globular cluster",
        "Use a small telescope to see the bright core."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Beehive Cluster (M44)", 8.867, 19.667, Season::Spring, "Open cluster",
        "Binoculars give you a wide view of the cluster."));
    planner.addTarget(std::make_unique<StarTarget>(
        "Arcturus", 14.261, 19.182, Season::Spring, "Bootes",
        "Follow the curve of the Big Dipper's handle."));
    planner.addTarget(std::make_unique<StarTarget>(
        "Vega", 18.616, 38.784, Season::Summer, "Lyra",
        "Look for the brightest star in the Summer Triangle."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Dumbbell Nebula (M27)", 19.993, 22.721, Season::Summer, "Planetary nebula",
        "Use a small telescope to look for two bright lobes in Vulpecula."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Wild Duck Cluster (M11)", 18.851, -6.270, Season::Summer, "Open cluster",
        "Use a small telescope to resolve the dense group of stars in Scutum."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Hercules Cluster (M13)", 16.695, 36.460, Season::Summer, "Globular cluster",
        "Look along the western side of the Keystone in Hercules with binoculars."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Ring Nebula (M57)", 18.883, 33.033, Season::Summer, "Planetary nebula",
        "Use a telescope. The nebula sits between Beta and Gamma Lyrae."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Messier 2 (M2)", 21.557, -0.823, Season::Fall, "Globular cluster",
        "Use low power to find a round glow in Aquarius."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Triangulum Galaxy (M33)", 1.564, 30.660, Season::Fall, "Galaxy",
        "Use binoculars or low power from a dark site. Look for a broad, faint glow."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Pegasus Globular Cluster (M15)", 21.499, 12.167, Season::Fall, "Globular cluster",
        "Use a small telescope and look northwest of Enif in Pegasus."));
    planner.addTarget(std::make_unique<StarTarget>(
        "Fomalhaut", 22.961, -29.622, Season::Fall, "Piscis Austrinus",
        "Look for a bright, isolated star low in the south."));
    planner.addTarget(std::make_unique<DeepSkyTarget>(
        "Andromeda Galaxy (M31)", 0.712, 41.269, Season::Fall, "Galaxy",
        "Start with binoculars and look for a faint oval glow."));
}
}

int main() {
    StargazingPlanner planner;
    loadCatalog(planner);
    std::cout << "Welcome to your Stargazing Companion!\n"
              << "Seasonal suggestions for mid-northern latitudes.\n";

    while (true) {
        int month;
        int day;
        int year;
        if (!readDateField("Enter the month (1-12): ", month)
            || !readDateField("Enter the day (1-31): ", day)
            || !readDateField("Enter the year: ", year)) {
            if (!std::cin) {
                break;
            }
            std::cout << "Please enter a whole number. Try the date again.\n";
            continue;
        }

        const Date observationDate(month, day, year);
        if (!observationDate.isValid()) {
            std::cout << "Invalid date. Please try again.\n";
            continue;
        }

        planner.setDate(observationDate);
        std::cout << "\nYour selected observing date is: ";
        planner.getDate().displayDate();
        std::cout << seasonName(planner.getSeason()) << " targets (A-Z):\n";
        for (const Target* target : planner.getSeasonTargets()) {
            std::cout << *target;
        }

        std::string answer;
        while (true) {
            std::cout << "\nWould you like to enter another date? (y/n): ";
            if (!std::getline(std::cin, answer) || answer == "y" || answer == "Y"
                || answer == "n" || answer == "N") {
                break;
            }
            std::cout << "Please enter y or n.\n";
        }
        if (!std::cin || answer == "n" || answer == "N") {
            break;
        }
        std::cout << '\n';
    }

    std::cout << "\nClear skies!\n";
    return 0;
}
