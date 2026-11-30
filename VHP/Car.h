#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
private:
    int numDoors;

public:
    // Constructors
    Car();
    Car(std::string manufacturer, int yearBuilt, int numDoors);

    // Getter & Setter
    int getNumDoors() const;
    void setNumDoors(int numDoors);

    // Display method
    void displayInfo() const override;
};

#endif

