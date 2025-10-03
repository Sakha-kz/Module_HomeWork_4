#ifndef BUSFACTORY_H
#define BUSFACTORY_H

#include "VehicleFactory.h"
#include "Bus.h"

class BusFactory : public VehicleFactory {
private:
    int seats;
    std::string route;
public:
    BusFactory(int seats, const std::string& route)
        : seats(seats), route(route) {}

    std::unique_ptr<IVehicle> CreateVehicle() const override {
        return std::make_unique<Bus>(seats, route);
    }
};

#endif