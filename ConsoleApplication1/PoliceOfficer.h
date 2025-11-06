#ifndef POLICEOFFICER_H
#define POLICEOFFICER_H

#include <string>
#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "ParkingTicket.h"

class PoliceOfficer {
private:
    std::string name;
    std::string badgeNumber;

public:
    // Constructor
    PoliceOfficer(const std::string& n, const std::string& badge);

    // Accessor methods
    std::string getName() const { return name; }
    std::string getBadgeNumber() const { return badgeNumber; }

    // Method to inspect a parked car and issue a ticket if necessary
    void inspect(const ParkedCar& car, const ParkingMeter& meter) const;
};

#endif
