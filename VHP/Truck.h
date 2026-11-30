#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle {
private:
    int towingCapacity;

public:
    // Constructors
    Truck();
    Truck(std::string manufacturer, int yearBuilt, int towingCapacity);

    // Getter & Setter
    int getTowingCapacity() const;
    void setTowingCapacity(int towingCapacity);

    // Display method
    void displayInfo() const override;
};

#endif
