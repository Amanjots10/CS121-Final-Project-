#include "Vehicle.h"
#include <iostream>

Vehicle::Vehicle() { 
	brand = ""; 
	model = ""; 
	year = 0; 
} 
Vehicle::Vehicle(std::string b, std::string m, int y) { 
	brand = b; 
	model = m; 
	year = y; 
} 

std::string Vehicle::getBrand() { 
    return brand; 
} 
std::string Vehicle::getModel() {
    return model; 
} 
int Vehicle::getYear() { 
    return year; 
} 

void Vehicle::displayDetails() { 
	std::cout << "Brand: " << brand << std::endl; 
	std::cout << "Model: " << model << std::endl; 
	std::cout << "Year: " << year << std::endl; 
} 

