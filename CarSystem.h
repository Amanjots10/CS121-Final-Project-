#ifndef CARSYSTEM_H
#define CARSYSTEM_H

#include "CarDatabase.h"

class CarSystem {
    private:
        CarDatabase database;

    public:
        CarSystem();
        void menu();
        void start();
        void searchCar();
};

#endif

