#include "Car.h"
#include <iostream>
#include <iomanip>

Car::Car() : Vehicle() {
    carID = 0;
    engineSize = 0;
    fuelType = "";
    transmission = "";
    mileage = 0;
    condition = "";
    price = 0;
}

Car::Car(int id, std::string b, std::string m, int y,
         double e, std::string f, std::string t,
         int mi, std::string c, double p) : Vehicle(b, m, y) {

    carID = id;
    engineSize = e;
    fuelType = f;
    transmission = t;
    mileage = mi;
    condition = c;
    price = p;
}

int Car::getCarID() {
    return carID;
}

double Car::getEngineSize() {
    return engineSize;
}

std::string Car::getFuelType() {
    return fuelType;
}

std::string Car::getTransmission() {
    return transmission;
}

int Car::getMileage() {
    return mileage;
}

std::string Car::getCondition() {
    return condition;
}

double Car::getPrice() {
    return price;
}

void Car::displayDetails() {
    std::cout << "\n--- Car Details ---" << std::endl;

    std::cout << "Car ID: " << carID << std::endl;

    Vehicle::displayDetails();

    std::cout << "Engine Size: " << engineSize << std::endl;
    std::cout << "Fuel Type: " << fuelType << std::endl;
    std::cout << "Transmission: " << transmission << std::endl;
    std::cout << "Mileage: " << mileage << std::endl;
    std::cout << "Condition: " << condition << std::endl;

    std::cout << "Price: $" << std::fixed
              << std::setprecision(2) << price << std::endl;
}
