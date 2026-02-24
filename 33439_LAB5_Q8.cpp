#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public :
    double rentalPricePerDay;
    string vehicleType;
    double lastCalculatedCost = 0; 
    Vehicle(double price, string type) : rentalPricePerDay(price), vehicleType(type) {}
    virtual double rent(int days) = 0;
    virtual void displayInfo() {
        cout << "Vehicle Type : " << vehicleType << endl;
        cout << "Rental Price per Day : $" << rentalPricePerDay << endl;
    }
    void processPayment(string method) {
        cout << "Payment Method : " << method << endl;
    }
    void processPayment(double amount) {
        cout << "Payment Amount processed : $" << amount << endl;
    }
    void operator+(Vehicle& other) {
        if (this->lastCalculatedCost > other.lastCalculatedCost) {
            cout << "\nThe " << this->vehicleType << " rental is more expensive than the " << other.vehicleType << " rental." << endl;
        } else if (this->lastCalculatedCost < other.lastCalculatedCost) {
            cout << "\nThe " << other.vehicleType << " rental is more expensive than the " << this->vehicleType << " rental." << endl;
        } else {
            cout << "\nBoth rentals cost the same." << endl;
        }
    }
    double getLastCost() { return lastCalculatedCost; }
};

class Car : public Vehicle {
    bool airConditioning;
    int seats;
public:
    Car(double price, bool ac, int s) : Vehicle(price, "Car"), airConditioning(ac), seats(s) {}
     double rent(int days) override {
        double total = days * rentalPricePerDay;
        if (days > 7) {
            total *= 0.90;
        }
        lastCalculatedCost = total;
        return total;
    }
    void displayInfo() override {
        Vehicle::displayInfo();
        cout << "Air Conditioning : " << (airConditioning ? "Yes" : "No") << endl;
        cout << "Seats : " << seats << endl;
    }
};

class Bike : public Vehicle {
    bool helmetIncluded;
    string fuelType;
public:
    Bike(double price, bool helmet, string fuel) : Vehicle(price, "Bike"), helmetIncluded(helmet), fuelType(fuel) {}
    double rent(int days) override {
        double total = days * rentalPricePerDay;
        if (days > 3) {
            total *= 0.95; 
        }
        lastCalculatedCost = total;
        return total;
    }
    void displayInfo() override {
        Vehicle::displayInfo();
        cout << "Helmet Included : " << (helmetIncluded ? "Yes" : "No") << endl;
        cout << "Fuel Type : " << fuelType << endl;
    }
};

class Truck : public Vehicle {
    double cargoCapacity;
public:
    Truck(double price, double capacity) : Vehicle(price, "Truck"), cargoCapacity(capacity) {}
    double rent(int days) override {
        double total = days * rentalPricePerDay;
        if (days > 5) {
            total *= 1.20;
        }
        lastCalculatedCost = total;
        return total;
    }
    void displayInfo() override {
        Vehicle::displayInfo();
        cout << "Cargo Capacity : " << cargoCapacity << " tons" << endl;
    }
};

int main() {
    Car myCar(50.0, true, 4);
    Bike myBike(20.0, true, "Gas");
    Truck myTruck(100.0, 10.0);
    cout << "Customer 1 (Car Rental) : " << endl;
    myCar.displayInfo();
    double carTotal = myCar.rent(10);
    cout << "Total Rental for 10 Days : $" << carTotal << endl;
    myCar.processPayment("Credit Card");
    cout << "\nCustomer 2 (Bike Rental) : " << endl;
    myBike.displayInfo();
    double bikeTotal = myBike.rent(4);
    cout << "Total Rental for 4 Days : $" << bikeTotal << endl;
    myBike.processPayment("Cash");
    myCar + myBike;
    cout << "\nCustomer 3 (Truck Rental) :" << endl;
    myTruck.displayInfo();
    double truckTotal = myTruck.rent(6);
    cout << "Total Rental for 6 Days : $" << truckTotal << endl;
    myTruck.processPayment("Mobile Payment");
    myTruck + myCar; 
    return 0;
}