#include "ParkedCar.h"

// Constructor
ParkedCar::ParkedCar(const std::string& mk, const std::string& mdl, const std::string& clr,
                     const std::string& license, int minutes)
    : make(mk), model(mdl), color(clr), licenseNumber(license), minutesParked(minutes) {
    // Member initializer list is more efficient than assignment
}
