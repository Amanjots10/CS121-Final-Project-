#include "CarSystem.h"
#include <iostream>
#include <sstream>

CarSystem::CarSystem() {
    database.loadCars();
}

void CarSystem::menu() {
    std::cout << "\nCAR INFORMATION SYSTEM" << std::endl;
    std::cout << "1. Search for a Car" << std::endl;
    std::cout << "2. Display Available Brands" << std::endl;
    std::cout << "3. Exit" << std::endl;
    std::cout << "Enter choice: ";
}

void CarSystem::searchCar() {
    std::string brand;

    std::cout << "Enter Car Brand: ";
    std::getline(std::cin, brand);

    std::cout << "\nMatching Cars:" << std::endl;

    if (!database.searchByBrand(brand)) {
        std::cout << "Car not found!" << std::endl;
        return;
    }

    std::string input;
    int id;

    std::cout << "Enter Car ID (0 to cancel): ";
    std::getline(std::cin, input);

    std::stringstream number(input);

    if (!(number >> id)) {
        std::cout << "Invalid ID!" << std::endl;
        return;
    }

    if (id == 0) {
        return;
    }

    if (!database.findCarByID(id, brand)) {
        std::cout << "Car ID not found!" << std::endl;
    }
}

void CarSystem::start() {
    int choice = 0;
    std::string input;

    while (choice != 3) {
        menu();

        if (!std::getline(std::cin, input)) {
            return;
        }

        std::stringstream number(input);

        if (!(number >> choice)) {
            std::cout << "Invalid choice!" << std::endl;
            continue;
        }

        if (choice == 1) {
            searchCar();
        }
        else if (choice == 2) {
            database.displayCars();
        }
        else if (choice == 3) {
            std::cout << "Goodbye!" << std::endl;
        }
        else {
            std::cout << "Invalid choice!" << std::endl;
        }
    }
}

