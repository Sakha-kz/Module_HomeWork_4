#ifndef VEHICLEFACTORY_H
#define VEHICLEFACTORY_H

#include "IVehicle.h"
#include <memory>

class VehicleFactory {
public:
    virtual ~VehicleFactory() = default;
    virtual std::unique_ptr<IVehicle> CreateVehicle() const = 0;
};

#endif