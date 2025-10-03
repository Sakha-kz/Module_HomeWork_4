#ifndef CAR_H
#define CAR_H

#include "IVehicle.h"

class Car : public IVehicle {
private:
    std::string brand;
    std::string model;
    std::string fuelType;
public:
    Car(const std::string& brand, const std::string& model, const std::string& fuelType)
        : brand(brand), model(model), fuelType(fuelType) {}

    void Drive() const override {
        std::cout << "Машина " << brand << " " << model << " едет по дороге." << std::endl;
    }

    void Refuel() const override {
        std::cout << "Машина заправляется топливом: " << fuelType << std::endl;
    }
};

#endif