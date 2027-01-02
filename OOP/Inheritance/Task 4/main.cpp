#include <iostream>
#include <vector>

using namespace std;

class Vehicle {
    protected:
        int id;
        int maxSpeed;
    
    public:
        Vehicle(int id, int maxSpeed) {
            this->id = id;
            this->maxSpeed = maxSpeed;
        }

        void display() const {
            cout << "Vehicle ID: " << id << endl;
            cout << "Maximum Speed: " << maxSpeed << " km/ h> " << endl;
        }

};

class Car : public Vehicle {
    private:
        int numDoors;
    
    public:
        Car(int id, int maxSpeed, int numDoors) : Vehicle(id, maxSpeed), numDoors(numDoors) {}
    
        int calculateFuelEfficiency() {}

};

class Bus : public Vehicle {
    private:
        int maxPassengers;
    
    public:
        Bus(int id, int maxSpeed, int maxPassengers) : Vehicle(id, maxSpeed), maxPassengers(maxPassengers) {}

        void announceNextStop() {}
};

class Manager {
    private:
        vector <Vehicle*> vehicles;

    public:
        void addVehicle(Vehicle* vehicle) {
            vehicles.push_back(vehicle);
        }

        void displayFleet() const {
            for (Vehicle* vehicle : vehicles) {
               vehicle->display();
            }
        }
  
};

int main() {

    Car car1(1, 150, 4);
    Bus bus1(2, 80, 40);

    Manager manager;

    manager.addVehicle(&car1);
    manager.addVehicle(&bus1);

    manager.displayFleet();

    return 0;
  
}
