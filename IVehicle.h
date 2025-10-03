#ifndef IVEHICLE_H
#define IVEHICLE_H

#include <string>
#include <iostream>

class IVehicle {
public:
    virtual ~IVehicle() = default;
    virtual void Drive() const = 0;
    virtual void Refuel() const = 0;
};

#endif