#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "PoliceOfficer.h"
#include <iostream>

using namespace std;

int main() {
    cout << "========================================" << endl;
    cout << "PARKING TICKET SIMULATOR TEST PROGRAM" << endl;
    cout << "========================================" << endl;

    // Scenario 1: A Car Is Parked Legally
    cout << "\n========================================" << endl;
    cout << "SCENARIO 1: Car Parked Legally" << endl;
    cout << "========================================" << endl;

    ParkedCar car1("Toyota", "Camry", "Red", "XYZ123", 30);
    ParkingMeter meter1(40);
    PoliceOfficer officer1("John Doe", "5678");

    officer1.inspect(car1, meter1);

    // Scenario 2: A Car Is Parked Illegally (Less Than an Hour Over Time)
    cout << "\n========================================" << endl;
    cout << "SCENARIO 2: Car Illegally Parked" << endl;
    cout << "(Less than 1 hour overtime)" << endl;
    cout << "========================================" << endl;

    ParkedCar car2("Honda", "Accord", "Blue", "ABC987", 70);
    ParkingMeter meter2(60);
    PoliceOfficer officer2("Jane Smith", "1234");

    officer2.inspect(car2, meter2);

    // Scenario 3: A Car Is Parked Illegally (Multiple Hours Over Time)
    cout << "\n========================================" << endl;
    cout << "SCENARIO 3: Car Illegally Parked" << endl;
    cout << "(Multiple hours overtime)" << endl;
    cout << "========================================" << endl;

    ParkedCar car3("Ford", "Mustang", "Black", "LMN456", 190);
    ParkingMeter meter3(60);
    PoliceOfficer officer3("James Brown", "4321");

    officer3.inspect(car3, meter3);

    // Scenario 4: Multiple Cars in a Parking Lot
    cout << "\n========================================" << endl;
    cout << "SCENARIO 4: Multiple Cars in Parking Lot" << endl;
    cout << "========================================" << endl;

    // Create multiple cars with varying parking situations
    ParkedCar car4("Hyundai", "Sonata", "Silver", "A12345", 120);
    ParkingMeter meter4(60);

    ParkedCar car5("Chevrolet", "Malibu", "White", "B67890", 45);
    ParkingMeter meter5(60);

    ParkedCar car6("Nissan", "Altima", "Gray", "C24680", 240);
    ParkingMeter meter6(120);

    PoliceOfficer officer4("Mark Smith", "B123456");

    // Officer inspects multiple cars
    cout << "\nOfficer " << officer4.getName() << " is patrolling the parking lot..." << endl;

    officer4.inspect(car4, meter4);
    officer4.inspect(car5, meter5);
    officer4.inspect(car6, meter6);

    cout << "\n========================================" << endl;
    cout << "ALL SCENARIOS COMPLETED" << endl;
    cout << "========================================" << endl;

    return 0;
}
