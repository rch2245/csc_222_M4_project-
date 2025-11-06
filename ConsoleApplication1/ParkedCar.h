#ifndef PARKEDCAR_H
#define PARKEDCAR_H

#include <string>

class ParkedCar {
private:
    std::string make;
    std::string model;
    std::string color;
    std::string licenseNumber;
    int minutesParked;

public:
    // Constructor
    ParkedCar(const std::string& mk, const std::string& mdl, const std::string& clr,
              const std::string& license, int minutes);

    // Accessor methods
    std::string getMake() const { return make; }
    std::string getModel() const { return model; }
    std::string getColor() const { return color; }
    std::string getLicenseNumber() const { return licenseNumber; }
    int getMinutesParked() const { return minutesParked; }
};

#endif
