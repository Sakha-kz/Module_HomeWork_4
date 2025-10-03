#ifndef TRUCK_H
#define TRUCK_H

#include "IVehicle.h"

class Truck : public IVehicle {
private:
    double capacity;
    int axles;
public:
    Truck(double capacity, int axles)
        : capacity(capacity), axles(axles) {}

    void Drive() const override {
        std::cout << "Грузовик с грузоподъёмностью " << capacity << " т и " << axles << " осями выехал в рейс." << std::endl;
    }

    void Refuel() const override {
        std::cout << "Грузовик заправляется дизелем." << std::endl;
    }
};

#endif