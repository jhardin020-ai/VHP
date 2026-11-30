#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

class Vehicle {
private:
    std::string manufacturer;
    int yearBuilt;

public:
    // Constructors
    Vehicle();
    Vehicle(std::string manufacturer, int yearBuilt);

    // Getters
    std::string getManufacturer() const;
    int getYearBuilt() const;

    // Setters
    void setManufacturer(std::string manufacturer);
    void setYearBuilt(int yearBuilt);

    // Display method
    virtual void displayInfo() const;
};

#endif
#pragma once
