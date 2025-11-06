#ifndef PARKINGTICKET_H
#define PARKINGTICKET_H

#include <string>
#include "ParkedCar.h"

class ParkingTicket {
private:
    ParkedCar car;
    int minutesOverTime;
    double fine;
    std::string officerName;
    std::string badgeNumber;

    // Helper method to calculate fine
    void calculateFine();

public:
    // Constructor
    ParkingTicket(const ParkedCar& c, int overTime,
                  const std::string& officer, const std::string& badge);

    // Method to display the ticket
    void displayTicket() const;

    // Accessor methods
    double getFine() const { return fine; }
    int getMinutesOverTime() const { return minutesOverTime; }
};

#endif
