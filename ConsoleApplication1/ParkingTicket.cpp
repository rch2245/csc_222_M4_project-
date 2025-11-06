#include "ParkingTicket.h"
#include <iostream>
#include <iomanip>
#include <cmath>

// Constructor
ParkingTicket::ParkingTicket(const ParkedCar& c, int overTime,
                             const std::string& officer, const std::string& badge)
    : car(c), minutesOverTime(overTime), officerName(officer), badgeNumber(badge) {
    calculateFine();
}

// Calculate the parking fine
void ParkingTicket::calculateFine() {
    // $25 for the first hour or part of an hour
    // $10 for each additional hour or part of an hour

    // Convert minutes to hours (rounded up)
    int hoursOver = (int)ceil(minutesOverTime / 60.0);

    if (hoursOver <= 1) {
        fine = 25.0;
    } else {
        // $25 for first hour + $10 for each additional hour
        fine = 25.0 + (hoursOver - 1) * 10.0;
    }
}

// Display the parking ticket
void ParkingTicket::displayTicket() const {
    std::cout << "\n*** Parking Ticket ***" << std::endl;
    std::cout << "Officer " << officerName << " Badge Number " << badgeNumber << std::endl;
    std::cout << "Vehicle License Number: " << car.getLicenseNumber() << std::endl;
    std::cout << "Make: " << car.getMake() << " Model: " << car.getModel()
              << " Color: " << car.getColor() << std::endl;
    std::cout << "Meter Minutes: " << (car.getMinutesParked() - minutesOverTime)
              << " Minutes Parked: " << car.getMinutesParked() << std::endl;
    std::cout << "Parking Fee: $" << std::fixed << std::setprecision(0) << fine << std::endl;
    std::cout << std::endl;
}
