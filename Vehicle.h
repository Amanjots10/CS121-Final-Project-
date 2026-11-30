#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>

class Vehicle { 
	private: 
		std::string brand; 
		std::string model;
		int year; 
	public: 
		Vehicle(); 
		Vehicle(std::string b, std::string m, int y); 
		std::string getBrand(); 
		std::string getModel(); 
		int getYear(); 
		void displayDetails(); 
}; 
#endif

