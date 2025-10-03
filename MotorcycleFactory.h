#ifndef MOTORCYCLEFACTORY_H
#define MOTORCYCLEFACTORY_H

#include "VehicleFactory.h"
#include "Motorcycle.h"

class MotorcycleFactory : public VehicleFactory {
private:
    std::string type;
    int engineVolume;
public:
    MotorcycleFactory(const std::string& type, int engineVolume)
        : type(type), engineVolume(engineVolume) {}

    std::unique_ptr<IVehicle> CreateVehicle() const override {
        return std::make_unique<Motorcycle>(type, engineVolume);
    }
};

#endif