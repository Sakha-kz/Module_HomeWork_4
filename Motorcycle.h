#ifndef MOTORCYCLE_H
#define MOTORCYCLE_H

#include "IVehicle.h"

class Motorcycle : public IVehicle {
private:
    std::string type;
    int engineVolume;
public:
    Motorcycle(const std::string& type, int engineVolume)
        : type(type), engineVolume(engineVolume) {}

    void Drive() const override {
        std::cout << type << " мотоцикл (" << engineVolume << " см³) мчится по трассе." << std::endl;
    }

    void Refuel() const override {
        std::cout << "Мотоцикл заправляется бензином." << std::endl;
    }
};

#endif