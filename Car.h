#ifndef CAR_H
#define CAR_H
#include "Vehicle.h"

class Car : public Vehicle { 
	private: 
		int carID; 
		double engineSize; 
		std::string fuelType; 
		std::string transmission; 
		int mileage; 
		std::string condition; 
		double price; 
	public: 
		Car(); 
		Car(int id, std::string b, std::string m, int y,
		    double e, std::string f, std::string t,
                    int mi, std::string c, double p);
		int getCarID(); 
		double getEngineSize(); 
		std::string getFuelType(); 
		std::string getTransmission(); 
		int getMileage(); 
		std::string getCondition(); 
		double getPrice(); 
		void displayDetails(); 
}; 
#endif


