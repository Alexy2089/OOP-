#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    string brand;
    string model;
    int year;

public:
    Vehicle() : brand("Unknown"), model("Unknown"), year(0) {}

    Vehicle(const string& b, const string& m, int y)
        : brand(b), model(m), year(y) {}

    void displayVehicle() const {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }
};

class Car : public Vehicle {
protected:
    int numberOfDoors;
    string fuelType;

public:
    Car() : Vehicle(), numberOfDoors(4), fuelType("Petrol") {}

    Car(const string& b, const string& m, int y, int doors, const string& fuel)
        : Vehicle(b, m, y), numberOfDoors(doors), fuelType(fuel) {}

    void displayCar() const {
        displayVehicle();
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Fuel Type: " << fuelType << endl;
    }
};

class ElectricCar : public Car {
private:
    int batteryCapacity;
    int range;

public:
    ElectricCar() : Car(), batteryCapacity(0), range(0) {}

    ElectricCar(const string& b, const string& m, int y, int doors,
                const string& fuel, int battery, int r)
        : Car(b, m, y, doors, fuel), batteryCapacity(battery), range(r) {}

    void displayElectricCar() const {
        displayCar();
        cout << "Battery Capacity: " << batteryCapacity << endl;
        cout << "Range: " << range << endl;
    }
};

int main() {
    ElectricCar car("Tesla", "Model 3", 2024, 4, "Electric", 75, 500);
    car.displayElectricCar();
    return 0;
}
