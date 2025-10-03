#include <iostream>
#include <memory>
#include <string>

#include "CarFactory.h"
#include "MotorcycleFactory.h"
#include "TruckFactory.h"
#include "BusFactory.h"

int main() {
    int choice;
    std::cout << "Выберите тип транспорта:\n";
    std::cout << "1. Автомобиль\n";
    std::cout << "2. Мотоцикл\n";
    std::cout << "3. Грузовик\n";
    std::cout << "4. Автобус\n";
    std::cout << "Ваш выбор: ";
    std::cin >> choice;

    std::unique_ptr<VehicleFactory> factory;

    switch (choice) {
        case 1: {
            std::string brand, model, fuel;
            std::cout << "Введите марку: ";
            std::cin >> brand;
            std::cout << "Введите модель: ";
            std::cin >> model;
            std::cout << "Введите тип топлива: ";
            std::cin >> fuel;
            factory = std::make_unique<CarFactory>(brand, model, fuel);
            break;
        }
        case 2: {
            std::string type;
            int volume;
            std::cout << "Введите тип мотоцикла: ";
            std::cin >> type;
            std::cout << "Введите объем двигателя: ";
            std::cin >> volume;
            factory = std::make_unique<MotorcycleFactory>(type, volume);
            break;
        }
        case 3: {
            double capacity;
            int axles;
            std::cout << "Введите грузоподъёмность (тонн): ";
            std::cin >> capacity;
            std::cout << "Введите количество осей: ";
            std::cin >> axles;
            factory = std::make_unique<TruckFactory>(capacity, axles);
            break;
        }
        case 4: {
            int seats;
            std::string route;
            std::cout << "Введите количество мест: ";
            std::cin >> seats;
            std::cout << "Введите маршрут: ";
            std::cin >> route;
            factory = std::make_unique<BusFactory>(seats, route);
            break;
        }
        default:
            std::cout << "Неверный выбор.\n";
            return 0;
    }

    auto vehicle = factory->CreateVehicle();
    vehicle->Drive();
    vehicle->Refuel();

    return 0;
}