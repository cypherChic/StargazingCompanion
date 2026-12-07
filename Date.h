/*
 * Stargazing Companion | Nerissa Valdez | Final Capstone
 * Date represents and validates an observing date.
 */
#pragma once

// Abstract data type: the three calendar fields are private.
class Date {
public:
    Date();
    Date(int month, int day, int year);
    void setDate(int month, int day, int year);
    int getMonth() const;
    int getDay() const;
    int getYear() const;
    bool isValid() const;
    void displayDate() const;

private:
    int month;
    int day;
    int year;
};
