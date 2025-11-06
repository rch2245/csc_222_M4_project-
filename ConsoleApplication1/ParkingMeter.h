#ifndef PARKINGMETER_H
#define PARKINGMETER_H

class ParkingMeter {
private:
    int minutesPurchased;

public:
    // Constructor
    ParkingMeter(int minutes);

    // Accessor method
    int getMinutesPurchased() const { return minutesPurchased; }
};

#endif
