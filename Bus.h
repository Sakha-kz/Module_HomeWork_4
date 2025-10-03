#ifndef BUS_H
#define BUS_H

#include "IVehicle.h"

class Bus : public IVehicle {
private:
    int seats;
    std::string route;
public:
    Bus(int seats, const std::string& route)
        : seats(seats), route(route) {}

    void Drive() const override {
        std::cout << "Атобус на маршруте \"" << route << "\" с " << seats << " местами отправляется." << std::endl;
    }

    void Refuel() const override {
        std::cout << "Автобус заправляется газом." << std::endl;
    }
};

#endif