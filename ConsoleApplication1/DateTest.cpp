#include "Date.h"
#include <iostream>

using namespace std;

int main() {
    cout << "========================================" << endl;
    cout << "DATE CLASS TEST PROGRAM" << endl;
    cout << "========================================" << endl << endl;

    // Test 1: Create a date object using the default constructor
    cout << "Test 1: Default Constructor" << endl;
    Date date1;
    cout << "Date 1 (Format 1): ";
    date1.displayFormat1();
    cout << endl;

    // Test 2: Create a date object using the constructor with parameters
    cout << "Test 2: Parameterized Constructor" << endl;
    Date date2(4, 18, 2014);
    cout << "Date 2 (Format 2): ";
    date2.displayFormat2();
    cout << endl;

    // Test 3: Use setDate() function and display using format 3
    cout << "Test 3: setDate() Function" << endl;
    date1.setDate(3, 15, 2020);
    cout << "Date 1 after setDate (Format 3): ";
    date1.displayFormat3();
    cout << endl;

    // Test 4: Try to set invalid date 13/45/2018
    cout << "Test 4: Invalid Date - 13/45/2018" << endl;
    bool result = date1.setDate(13, 45, 2018);
    cout << "Result: " << (result ? "Accepted" : "Rejected") << endl;
    cout << "Date 1 remains: ";
    date1.displayFormat1();
    cout << endl;

    // Test 5: Try to set invalid date 4/31/2000
    cout << "Test 5: Invalid Date - 4/31/2000" << endl;
    result = date1.setDate(4, 31, 2000);
    cout << "Result: " << (result ? "Accepted" : "Rejected") << endl;
    cout << "Date 1 remains: ";
    date1.displayFormat1();
    cout << endl;

    // Test 6: Try to set invalid date 2/29/2009
    cout << "Test 6: Invalid Date - 2/29/2009 (not a leap year)" << endl;
    result = date1.setDate(2, 29, 2009);
    cout << "Result: " << (result ? "Accepted" : "Rejected") << endl;
    cout << "Date 1 remains: ";
    date1.displayFormat1();
    cout << endl;

    // Test 7: Subtraction test - 4/18/2014 - 4/10/2014 = 8 days
    cout << "Test 7: Date Subtraction (4/18/2014 - 4/10/2014)" << endl;
    date1.setDate(4, 18, 2014);
    date2.setDate(4, 10, 2014);
    int daysDiff = date1 - date2;
    cout << "Date 1: ";
    date1.displayFormat1();
    cout << "Date 2: ";
    date2.displayFormat1();
    cout << "Difference: " << daysDiff << " days" << endl;
    cout << endl;

    // Test 8: Subtraction test - 2/2/2006 - 11/10/2003 = 815 days
    cout << "Test 8: Date Subtraction (2/2/2006 - 11/10/2003)" << endl;
    date1.setDate(2, 2, 2006);
    date2.setDate(11, 10, 2003);
    daysDiff = date1 - date2;
    cout << "Date 1: ";
    date1.displayFormat1();
    cout << "Date 2: ";
    date2.displayFormat1();
    cout << "Difference: " << daysDiff << " days" << endl;
    cout << endl;

    // Test 9: Pre-increment and pre-decrement with leap year (2/29/2008)
    cout << "Test 9: Pre-increment and Pre-decrement (2/29/2008)" << endl;
    date1.setDate(2, 29, 2008);
    cout << "Original date: ";
    date1.displayFormat1();

    ++date1;  // Pre-increment
    cout << "After pre-increment (++date): ";
    date1.displayFormat1();

    --date1;  // Pre-decrement
    cout << "After pre-decrement (--date): ";
    date1.displayFormat1();
    cout << endl;

    // Test 10: Post-increment and post-decrement with leap year (2/29/2008)
    cout << "Test 10: Post-increment and Post-decrement (2/29/2008)" << endl;
    date1.setDate(2, 29, 2008);
    cout << "Original date: ";
    date1.displayFormat1();

    Date oldDate = date1++;  // Post-increment
    cout << "After post-increment (date++): ";
    date1.displayFormat1();
    cout << "Returned value from date++: ";
    oldDate.displayFormat1();

    oldDate = date1--;  // Post-decrement
    cout << "After post-decrement (date--): ";
    date1.displayFormat1();
    cout << "Returned value from date--: ";
    oldDate.displayFormat1();
    cout << endl;

    // Test 11: Post-increment and post-decrement year boundary (12/31/2024)
    cout << "Test 11: Post-increment/decrement at Year Boundary (12/31/2024)" << endl;
    date1.setDate(12, 31, 2024);
    cout << "Original date: ";
    date1.displayFormat1();

    date1++;  // Post-increment
    cout << "After post-increment (date++): ";
    date1.displayFormat1();

    date1--;  // Post-decrement
    cout << "After post-decrement (date--): ";
    date1.displayFormat1();
    cout << endl;

    // Test 12: Pre-increment and pre-decrement year boundary (12/31/2024)
    cout << "Test 12: Pre-increment/decrement at Year Boundary (12/31/2024)" << endl;
    date1.setDate(12, 31, 2024);
    cout << "Original date: ";
    date1.displayFormat1();

    ++date1;  // Pre-increment
    cout << "After pre-increment (++date): ";
    date1.displayFormat1();

    --date1;  // Pre-decrement
    cout << "After pre-decrement (--date): ";
    date1.displayFormat1();
    cout << endl;

    // Test 13 & 14: Stream operators (>> and <<)
    cout << "Test 13 & 14: Stream Operators" << endl;
    Date date3;

    // Uncomment the following lines to test interactive input
    // cin >> date3;  // Test 13: Stream extraction operator

    // For automated testing, we'll set a date and display it
    date3.setDate(7, 4, 2024);
    cout << "Date 3 using << operator: " << date3 << endl;  // Test 14: Stream insertion operator

    cout << endl;
    cout << "========================================" << endl;
    cout << "ALL TESTS COMPLETED" << endl;
    cout << "========================================" << endl;

    return 0;
}
