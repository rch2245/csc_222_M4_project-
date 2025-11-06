#ifndef DATE_H
#define DATE_H

#include <iostream>
#include <string>

class Date {
private:
    int month;
    int day;
    int year;

    // Helper functions for date validation
    bool isLeapYear(int y) const;
    int daysInMonth(int m, int y) const;
    bool isValidDate(int m, int d, int y) const;

    // Helper function to convert date to days since epoch (for subtraction)
    int toDays() const;

    // Helper function to get month name
    std::string getMonthName(int m) const;

public:
    // Constructors
    Date();                           // Default constructor (current date or default date)
    Date(int m, int d, int y);       // Parameterized constructor

    // Accessor methods
    int getMonth() const { return month; }
    int getDay() const { return day; }
    int getYear() const { return year; }

    // Mutator method
    bool setDate(int m, int d, int y);

    // Display methods in different formats
    void displayFormat1() const;  // MM/DD/YYYY
    void displayFormat2() const;  // Month DD, YYYY
    void displayFormat3() const;  // DD Month YYYY

    // Prefix increment operator (++date)
    Date& operator++();

    // Postfix increment operator (date++)
    Date operator++(int);

    // Prefix decrement operator (--date)
    Date& operator--();

    // Postfix decrement operator (date--)
    Date operator--(int);

    // Subtraction operator (returns number of days between dates)
    int operator-(const Date& other) const;

    // Stream insertion operator (friend function)
    friend std::ostream& operator<<(std::ostream& out, const Date& date);

    // Stream extraction operator (friend function)
    friend std::istream& operator>>(std::istream& in, Date& date);
};

#endif
