#include "Date.h"
#include <iostream>
#include <iomanip>
#include <sstream>

// Default constructor - initialize to January 1, 2000
Date::Date() {
    month = 1;
    day = 1;
    year = 2000;
}

// Parameterized constructor
Date::Date(int m, int d, int y) {
    if (isValidDate(m, d, y)) {
        month = m;
        day = d;
        year = y;
    } else {
        // If invalid, set to default date
        month = 1;
        day = 1;
        year = 2000;
        std::cerr << "Invalid date provided. Setting to default: 1/1/2000" << std::endl;
    }
}

// Check if a year is a leap year
bool Date::isLeapYear(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

// Get number of days in a given month
int Date::daysInMonth(int m, int y) const {
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeapYear(y) ? 29 : 28;
        default:
            return 0;
    }
}

// Validate a date
bool Date::isValidDate(int m, int d, int y) const {
    if (y < 1 || m < 1 || m > 12 || d < 1)
        return false;

    int maxDays = daysInMonth(m, y);
    return d <= maxDays;
}

// Set date with validation
bool Date::setDate(int m, int d, int y) {
    if (isValidDate(m, d, y)) {
        month = m;
        day = d;
        year = y;
        return true;
    } else {
        std::cerr << "Invalid date: " << m << "/" << d << "/" << y << " - Date not changed." << std::endl;
        return false;
    }
}

// Convert date to days since a reference point (Jan 1, Year 1)
int Date::toDays() const {
    int totalDays = 0;

    // Add days for complete years
    for (int y = 1; y < year; y++) {
        totalDays += isLeapYear(y) ? 366 : 365;
    }

    // Add days for complete months in current year
    for (int m = 1; m < month; m++) {
        totalDays += daysInMonth(m, year);
    }

    // Add remaining days
    totalDays += day;

    return totalDays;
}

// Get month name
std::string Date::getMonthName(int m) const {
    const std::string monthNames[] = {
        "", "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    return (m >= 1 && m <= 12) ? monthNames[m] : "Invalid";
}

// Display format 1: MM/DD/YYYY
void Date::displayFormat1() const {
    std::cout << std::setfill('0') << std::setw(2) << month << "/"
              << std::setw(2) << day << "/"
              << std::setw(4) << year << std::endl;
}

// Display format 2: Month DD, YYYY
void Date::displayFormat2() const {
    std::cout << getMonthName(month) << " " << day << ", " << year << std::endl;
}

// Display format 3: DD Month YYYY
void Date::displayFormat3() const {
    std::cout << day << " " << getMonthName(month) << " " << year << std::endl;
}

// Prefix increment operator (++date)
Date& Date::operator++() {
    day++;

    // Check if we exceeded days in current month
    if (day > daysInMonth(month, year)) {
        day = 1;
        month++;

        // Check if we exceeded months in year
        if (month > 12) {
            month = 1;
            year++;
        }
    }

    return *this;
}

// Postfix increment operator (date++)
Date Date::operator++(int) {
    Date temp = *this;  // Save current state
    ++(*this);          // Use prefix increment
    return temp;        // Return old state
}

// Prefix decrement operator (--date)
Date& Date::operator--() {
    day--;

    // Check if we went below 1
    if (day < 1) {
        month--;

        // Check if we went below January
        if (month < 1) {
            month = 12;
            year--;
        }

        // Set to last day of new month
        day = daysInMonth(month, year);
    }

    return *this;
}

// Postfix decrement operator (date--)
Date Date::operator--(int) {
    Date temp = *this;  // Save current state
    --(*this);          // Use prefix decrement
    return temp;        // Return old state
}

// Subtraction operator - returns number of days between dates
int Date::operator-(const Date& other) const {
    int days1 = this->toDays();
    int days2 = other.toDays();
    return days1 - days2;
}

// Stream insertion operator (<<)
std::ostream& operator<<(std::ostream& out, const Date& date) {
    out << date.getMonthName(date.month) << " " << date.day << ", " << date.year;
    return out;
}

// Stream extraction operator (>>)
std::istream& operator>>(std::istream& in, Date& date) {
    int m, d, y;
    char slash1, slash2;

    std::cout << "Enter date (MM/DD/YYYY): ";
    in >> m >> slash1 >> d >> slash2 >> y;

    if (date.isValidDate(m, d, y)) {
        date.month = m;
        date.day = d;
        date.year = y;
    } else {
        std::cerr << "Invalid date entered. Date not changed." << std::endl;
        in.setstate(std::ios::failbit);
    }

    return in;
}
