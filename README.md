# Stargazing Companion

I started this C++ project because I spend a lot of nights stargazing with guests. I wanted a simple way to give someone new to astronomy a few things to look for and an idea of what equipment to bring.

Enter a month, day, and year to get an alphabetical list of targets for that season. Each result includes right ascension in hours and declination in degrees. Bright stars give a finding tip, and deep-sky objects suggest equipment. The date checker handles leap years and lets you try again after an invalid date. The catalog gives seasonal suggestions for mid-northern latitudes.

## Build and run

Create a C++ console project in Visual Studio, add the `.cpp` and `.h` files, and build and run it. The program uses the standard library and has no external input files.

## Course concepts

- **Abstract class**. `Target` requires each kind of observing target to provide its own advice.
- **Inheritance**. `StarTarget` and `DeepSkyTarget` share the name, coordinates, and season in `Target`.
- **Polymorphism**. Printing a target calls the matching advice method through the common interface.
- **Three overloaded operators**. `<` orders targets by name, `==` prevents duplicate catalog names, and `<<` prints each recommendation.
- **Manual insertion sort**. The planner puts the matching targets in alphabetical order.

## Project documents

- [Original capstone proposal](Capstone-Proposal.docx)
- [Final class diagram](UML-Class-Diagram.png)
- [Final activity diagram](UML-Activity-Diagram.png)
- [Final build and test screenshot](StargazingCompanion-Final-Screenshot.png)

The original proposal explored a moon-phase estimate, planet recommendations, and an event calendar. The final program focuses on planning with a small seasonal catalog.

Reference for bright-star names and coordinates. [Western Washington University, Bright Stars](https://astro101.wwu.edu/a101_brightstars.html)
