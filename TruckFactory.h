#ifndef TRUCKFACTORY_H
#define TRUCKFACTORY_H

#include "VehicleFactory.h"
#include "Truck.h"

class TruckFactory : public VehicleFactory {
private:
    double capacity;
    int axles;
public:
    TruckFactory(double capacity, int axles)
        : capacity(capacity), axles(axles) {}

    std::unique_ptr<IVehicle> CreateVehicle() const override {
        return std::make_unique<Truck>(capacity, axles);
    }
};

#endif