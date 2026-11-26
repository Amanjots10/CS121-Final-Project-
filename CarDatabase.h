#ifndef CARDATABASE_H
#define CARDATABASE_H
#include "Car.h"
class CarDatabase { 
	private: 
		Car cars[50];
		int count; 
	public: 
		CarDatabase(); 
		bool loadCars(); 
		bool searchByBrand(std::string brand);
                bool findCarByID(int id, std::string brand);
		void displayCars(); 
}; 
#endif

