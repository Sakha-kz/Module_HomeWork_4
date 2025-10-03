#ifndef CARFACTORY_H
#define CARFACTORY_H

#include "VehicleFactory.h"
#include "Car.h"
#include <string>

class CarFactory : public VehicleFactory {
private:
    std::string brand;
    std::string model;
    std::string fuelType;
public:
    CarFactory(const std::string& brand, const std::string& model, const std::string& fuelType)
        : brand(brand), model(model), fuelType(fuelType) {}

    std::unique_ptr<IVehicle> CreateVehicle() const override {
        return std::make_unique<Car>(brand, model, fuelType);
    }
};

#endif