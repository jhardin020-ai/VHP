#include "Car.h"
#include <iostream>

Car::Car() : Vehicle(), numDoors(0) {}

Car::Car(std::string manufacturer, int yearBuilt, int numDoors)
    : Vehicle(manufacturer, yearBuilt), numDoors(numDoors) {
}

int Car::getNumDoors() const {
    return numDoors;
}

void Car::setNumDoors(int numDoors) {
    this->numDoors = numDoors;
}

void Car::displayInfo() const {
    Vehicle::displayInfo();
    std::cout << "Doors: " << numDoors << "\n";
}
