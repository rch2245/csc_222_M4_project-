#include "pch.h"
#include "Date.h"
#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "PoliceOfficer.h"
#include <iostream>

// Function prototypes
void runDateTest();
void runParkingSimulator();
void displayMenu();

int main()
{
    int choice;
    bool running = true;

    while (running) {
        displayMenu();
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
        case 1:
            runDateTest();
            break;
        case 2:
            runParkingSimulator();
            break;
        case 3:
            std::cout << "\nExiting program. Goodbye!\n";
            running = false;
            break;
        default:
            std::cout << "\nInvalid choice. Please try again.\n\n";
        }

        if (running && choice >= 1 && choice <= 2) {
            std::cout << "\nPress Enter to continue...";
            std::cin.ignore();
            std::cin.get();
        }
    }

    return 0;
}

void displayMenu() {
    std::cout << "\n========================================" << std::endl;
    std::cout << "    CSC 222 - MODULE 4 PROJECT MENU" << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "1. Run Date Class Test (Operator Overloading)" << std::endl;
    std::cout << "2. Run Parking Ticket Simulator" << std::endl;
    std::cout << "3. Exit" << std::endl;
    std::cout << "========================================" << std::endl;
}

void runDateTest() {
    std::cout << "\n========================================" << std::endl;
    std::cout << "DATE CLASS TEST PROGRAM" << std::endl;
    std::cout << "========================================" << std::endl << std::endl;

    // Test 1: Create a date object using the default constructor
    std::cout << "Test 1: Default Constructor" << std::endl;
    Date date1;
    std::cout << "Date 1 (Format 1): ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 2: Create a date object using the constructor with parameters
    std::cout << "Test 2: Parameterized Constructor" << std::endl;
    Date date2(4, 18, 2014);
    std::cout << "Date 2 (Format 2): ";
    date2.displayFormat2();
    std::cout << std::endl;

    // Test 3: Use setDate() function and display using format 3
    std::cout << "Test 3: setDate() Function" << std::endl;
    date1.setDate(3, 15, 2020);
    std::cout << "Date 1 after setDate (Format 3): ";
    date1.displayFormat3();
    std::cout << std::endl;

    // Test 4: Try to set invalid date 13/45/2018
    std::cout << "Test 4: Invalid Date - 13/45/2018" << std::endl;
    bool result = date1.setDate(13, 45, 2018);
    std::cout << "Result: " << (result ? "Accepted" : "Rejected") << std::endl;
    std::cout << "Date 1 remains: ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 5: Try to set invalid date 4/31/2000
    std::cout << "Test 5: Invalid Date - 4/31/2000" << std::endl;
    result = date1.setDate(4, 31, 2000);
    std::cout << "Result: " << (result ? "Accepted" : "Rejected") << std::endl;
    std::cout << "Date 1 remains: ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 6: Try to set invalid date 2/29/2009
    std::cout << "Test 6: Invalid Date - 2/29/2009 (not a leap year)" << std::endl;
    result = date1.setDate(2, 29, 2009);
    std::cout << "Result: " << (result ? "Accepted" : "Rejected") << std::endl;
    std::cout << "Date 1 remains: ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 7: Subtraction test - 4/18/2014 - 4/10/2014 = 8 days
    std::cout << "Test 7: Date Subtraction (4/18/2014 - 4/10/2014)" << std::endl;
    date1.setDate(4, 18, 2014);
    date2.setDate(4, 10, 2014);
    int daysDiff = date1 - date2;
    std::cout << "Date 1: ";
    date1.displayFormat1();
    std::cout << "Date 2: ";
    date2.displayFormat1();
    std::cout << "Difference: " << daysDiff << " days" << std::endl;
    std::cout << std::endl;

    // Test 8: Subtraction test - 2/2/2006 - 11/10/2003 = 815 days
    std::cout << "Test 8: Date Subtraction (2/2/2006 - 11/10/2003)" << std::endl;
    date1.setDate(2, 2, 2006);
    date2.setDate(11, 10, 2003);
    daysDiff = date1 - date2;
    std::cout << "Date 1: ";
    date1.displayFormat1();
    std::cout << "Date 2: ";
    date2.displayFormat1();
    std::cout << "Difference: " << daysDiff << " days" << std::endl;
    std::cout << std::endl;

    // Test 9: Pre-increment and pre-decrement with leap year (2/29/2008)
    std::cout << "Test 9: Pre-increment and Pre-decrement (2/29/2008)" << std::endl;
    date1.setDate(2, 29, 2008);
    std::cout << "Original date: ";
    date1.displayFormat1();

    ++date1;  // Pre-increment
    std::cout << "After pre-increment (++date): ";
    date1.displayFormat1();

    --date1;  // Pre-decrement
    std::cout << "After pre-decrement (--date): ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 10: Post-increment and post-decrement with leap year (2/29/2008)
    std::cout << "Test 10: Post-increment and Post-decrement (2/29/2008)" << std::endl;
    date1.setDate(2, 29, 2008);
    std::cout << "Original date: ";
    date1.displayFormat1();

    Date oldDate = date1++;  // Post-increment
    std::cout << "After post-increment (date++): ";
    date1.displayFormat1();
    std::cout << "Returned value from date++: ";
    oldDate.displayFormat1();

    oldDate = date1--;  // Post-decrement
    std::cout << "After post-decrement (date--): ";
    date1.displayFormat1();
    std::cout << "Returned value from date--: ";
    oldDate.displayFormat1();
    std::cout << std::endl;

    // Test 11: Post-increment and post-decrement year boundary (12/31/2024)
    std::cout << "Test 11: Post-increment/decrement at Year Boundary (12/31/2024)" << std::endl;
    date1.setDate(12, 31, 2024);
    std::cout << "Original date: ";
    date1.displayFormat1();

    date1++;  // Post-increment
    std::cout << "After post-increment (date++): ";
    date1.displayFormat1();

    date1--;  // Post-decrement
    std::cout << "After post-decrement (date--): ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 12: Pre-increment and pre-decrement year boundary (12/31/2024)
    std::cout << "Test 12: Pre-increment/decrement at Year Boundary (12/31/2024)" << std::endl;
    date1.setDate(12, 31, 2024);
    std::cout << "Original date: ";
    date1.displayFormat1();

    ++date1;  // Pre-increment
    std::cout << "After pre-increment (++date): ";
    date1.displayFormat1();

    --date1;  // Pre-decrement
    std::cout << "After pre-decrement (--date): ";
    date1.displayFormat1();
    std::cout << std::endl;

    // Test 13 & 14: Stream operators (>> and <<)
    std::cout << "Test 13 & 14: Stream Operators" << std::endl;
    Date date3;

    // For automated testing, we'll set a date and display it
    date3.setDate(7, 4, 2024);
    std::cout << "Date 3 using << operator: " << date3 << std::endl;  // Test 14: Stream insertion operator

    std::cout << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "ALL TESTS COMPLETED" << std::endl;
    std::cout << "========================================" << std::endl;
}

void runParkingSimulator() {
    std::cout << "\n========================================" << std::endl;
    std::cout << "PARKING TICKET SIMULATOR TEST PROGRAM" << std::endl;
    std::cout << "========================================" << std::endl;

    // Scenario 1: A Car Is Parked Legally
    std::cout << "\n========================================" << std::endl;
    std::cout << "SCENARIO 1: Car Parked Legally" << std::endl;
    std::cout << "========================================" << std::endl;

    ParkedCar car1("Toyota", "Camry", "Red", "XYZ123", 30);
    ParkingMeter meter1(40);
    PoliceOfficer officer1("John Doe", "5678");

    officer1.inspect(car1, meter1);

    // Scenario 2: A Car Is Parked Illegally (Less Than an Hour Over Time)
    std::cout << "\n========================================" << std::endl;
    std::cout << "SCENARIO 2: Car Illegally Parked" << std::endl;
    std::cout << "(Less than 1 hour overtime)" << std::endl;
    std::cout << "========================================" << std::endl;

    ParkedCar car2("Honda", "Accord", "Blue", "ABC987", 70);
    ParkingMeter meter2(60);
    PoliceOfficer officer2("Jane Smith", "1234");

    officer2.inspect(car2, meter2);

    // Scenario 3: A Car Is Parked Illegally (Multiple Hours Over Time)
    std::cout << "\n========================================" << std::endl;
    std::cout << "SCENARIO 3: Car Illegally Parked" << std::endl;
    std::cout << "(Multiple hours overtime)" << std::endl;
    std::cout << "========================================" << std::endl;

    ParkedCar car3("Ford", "Mustang", "Black", "LMN456", 190);
    ParkingMeter meter3(60);
    PoliceOfficer officer3("James Brown", "4321");

    officer3.inspect(car3, meter3);

    // Scenario 4: Multiple Cars in a Parking Lot
    std::cout << "\n========================================" << std::endl;
    std::cout << "SCENARIO 4: Multiple Cars in Parking Lot" << std::endl;
    std::cout << "========================================" << std::endl;

    // Create multiple cars with varying parking situations
    ParkedCar car4("Hyundai", "Sonata", "Silver", "A12345", 120);
    ParkingMeter meter4(60);

    ParkedCar car5("Chevrolet", "Malibu", "White", "B67890", 45);
    ParkingMeter meter5(60);

    ParkedCar car6("Nissan", "Altima", "Gray", "C24680", 240);
    ParkingMeter meter6(120);

    PoliceOfficer officer4("Mark Smith", "B123456");

    // Officer inspects multiple cars
    std::cout << "\nOfficer " << officer4.getName() << " is patrolling the parking lot..." << std::endl;

    officer4.inspect(car4, meter4);
    officer4.inspect(car5, meter5);
    officer4.inspect(car6, meter6);

    std::cout << "\n========================================" << std::endl;
    std::cout << "ALL SCENARIOS COMPLETED" << std::endl;
    std::cout << "========================================" << std::endl;
}
