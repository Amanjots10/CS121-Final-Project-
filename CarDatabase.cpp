#include "CarDatabase.h"
#include <iostream>
#include <fstream>
#include <sstream>

CarDatabase::CarDatabase() {
    count = 0;
}

bool CarDatabase::loadCars() {
    std::ifstream file("Carinfo.csv");

    if (!file) {
        std::cout << "File not found!" << std::endl;
        return false;
    }

    count = 0;
    std::string line;

    // Skip the first line
    std::getline(file, line);

    while (count < 50 && std::getline(file, line)) {
        std::stringstream row(line);
        std::string data[10];

        for (int i = 0; i < 9; i++) {
            std::getline(row, data[i], ',');
        }

        std::getline(row, data[9], '\r');

        int id, year, mileage;
        double engineSize, price;

        std::stringstream numbers;

        numbers << data[0] << " " << data[2] << " "
                << data[3] << " " << data[6] << " " << data[8];

        if (numbers >> id >> year >> engineSize >> mileage >> price) {

            Car car(id, data[1], data[9], year, engineSize,
                    data[4], data[5], mileage, data[7], price);

            cars[count] = car;
            count++;
        }
    }

    file.close();
    return count > 0;
}

bool CarDatabase::searchByBrand(std::string brand) {
    bool found = false;

    for (int i = 0; i < count; i++) {
        if (cars[i].getBrand() == brand) {
            std::cout << cars[i].getCarID() << " - "
                      << cars[i].getBrand() << " "
                      << cars[i].getModel() << " "
                      << cars[i].getYear() << std::endl;

            found = true;
        }
    }

    return found;
}

bool CarDatabase::findCarByID(int id, std::string brand) {

    for (int i = 0; i < count; i++) {
        if (cars[i].getCarID() == id &&
            cars[i].getBrand() == brand) {

            cars[i].displayDetails();
            return true;
        }
    }

    return false;
}

void CarDatabase::displayCars() {
    std::cout << "\nAvailable Brands:" << std::endl;

    for (int i = 0; i < count; i++) {
        bool found = false;

        for (int j = 0; j < i; j++) {
            if (cars[i].getBrand() == cars[j].getBrand()) {
                found = true;
            }
        }

        if (!found) {
            std::cout << cars[i].getBrand() << std::endl;
        }
    }
}
