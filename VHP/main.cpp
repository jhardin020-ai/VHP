// Jakob Hardin
// CIS 1202 101
// 11/29/2026

#include <iostream>
#include <string>
#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

using namespace std;

int main() {
    string manufacturer;
    int yearBuilt;
    int numDoors;
    int towingCapacity;

    cout << "Vehicle Program\n\n";

    // Test Vehicle
    cout << "Vehicle:\n";
    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> yearBuilt;
    cin.ignore(); // Clear newline from input buffer

    Vehicle vehicle(manufacturer, yearBuilt);
    vehicle.displayInfo();
    cout << "\n";

    // Test Car
    cout << "Car:\n";
    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> yearBuilt;
    cout << "Enter the number of doors: ";
    cin >> numDoors;
    cin.ignore(); // Clear newline from input buffer

    Car car(manufacturer, yearBuilt, numDoors);
    car.displayInfo();
    cout << "\n";

    // Test Truck
    cout << "Truck:\n";
    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> yearBuilt;
    cout << "Enter the towing capacity: ";
    cin >> towingCapacity;

    Truck truck(manufacturer, yearBuilt, towingCapacity);
    truck.displayInfo();

    return 0;
}
