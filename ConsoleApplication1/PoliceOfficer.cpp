#include "PoliceOfficer.h"
#include <iostream>

// Constructor
PoliceOfficer::PoliceOfficer(const std::string& n, const std::string& badge)
    : name(n), badgeNumber(badge) {
    // Member initializer list is more efficient than assignment
}

// Inspect a parked car and issue ticket if necessary
void PoliceOfficer::inspect(const ParkedCar& car, const ParkingMeter& meter) const {
    int minutesParked = car.getMinutesParked();
    int minutesPurchased = meter.getMinutesPurchased();

    std::cout << "\nOfficer " << name << " is inspecting vehicle " << car.getLicenseNumber() << "..." << std::endl;

    // Check if the car has exceeded the parking time
    if (minutesParked > minutesPurchased) {
        int overTime = minutesParked - minutesPurchased;
        std::cout << "VIOLATION DETECTED: Car has been parked " << overTime
                  << " minutes over the limit." << std::endl;

        // Create and display parking ticket
        ParkingTicket ticket(car, overTime, name, badgeNumber);
        ticket.displayTicket();
    } else {
        std::cout << "No violation. Car is legally parked." << std::endl;
        std::cout << "Minutes purchased: " << minutesPurchased
                  << ", Minutes parked: " << minutesParked << std::endl;
    }
}
