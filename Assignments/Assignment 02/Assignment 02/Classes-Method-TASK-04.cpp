#include<iostream>
#include"Classes-TASK-04.h"
using namespace std;

Vehicle::Vehicle(string make, string model, int y, double fl) :make(make), model(model), year(y), fuelLevel(fl) {};
Vehicle::~Vehicle() {}
void Vehicle::refuel(double amount) {
	cout << "Vehicle is refilling with amount " << amount << "Rs/-" << endl;
}

//Car-class
Car::Car(int d, string engType, string make, string model, int y, double fl) :Vehicle(make, model, y, fl), numOfDoors(d), engineType(engType) {};
void Car::startEngine() {
	cout << "Starting Car engine...." << endl;
}
void Car::stopEngine() {
	cout << "Turning Off Car engine...." << endl;
}
void Car::fuelEfficiency() {
	cout << "Fuel Efficiency of Car: 15MPG" << endl;
}
void Car::refuel(double amount) {
	cout << "Refuel Car at Gas Station with amount " << amount << "Rs/-" << endl;
}
void Car::printInfo() {
	cout << "Make: " << make;
	cout << ", Model: " << model ;
	cout << ", Year: " << year;
	cout << ", No of Doors: " << numOfDoors;
	cout << ", Engine Type: " << engineType ;
	cout << ", Fuel Level: " << fuelLevel << " %" << endl;
}
Car::~Car() {
	cout << "Car destroyed" << endl;
}

//Truck-class
Truck::Truck(double capacity, string type, string make, string model, int y, double fl) :Vehicle(make, model, y, fl), cargoCapacity(capacity), engineType(type) {};
void Truck::startEngine() {
	cout << "Starting Truck engine...." << endl;
}
void Truck::stopEngine() {
	cout << "Turning Off Truck engine...." << endl;
}
void Truck::fuelEfficiency() {
	cout << "Fuel Efficiency of Truck: 25MPG" << endl;
}
void Truck::refuel(double amount) {
	cout << "Refuel Truck at Gas Station with amount " << amount << "Rs/-" << endl;
}
void Truck::printInfo() {
	cout << "Make: " << make ;
	cout << ", Model: " << model;
	cout << ", Year: " << year ;
	cout << ", Capacity(tons): " << cargoCapacity;
	cout << ", Engine Type: " << engineType ;
	cout << ", Fuel Level: " << fuelLevel <<" %" << endl;
}
Truck::~Truck() {
	cout << "Truck destroyed" << endl;
}

//Bike-class
Bike::Bike(string type, int engCapacity, string make, string model, int y, double fl) :Vehicle(make, model, y, fl), bikeType(type), engineCapacity(engCapacity) {};
void Bike::startEngine() {
	cout << "Starting Bike engine...." << endl;
}
void Bike::stopEngine() {
	cout << "Turning Off Bike engine...." << endl;
}
void Bike::fuelEfficiency() {
	cout << "Fuel Efficiency of Bike: 50MPG" << endl;
}
void Bike::refuel(double amount) {
	cout << "Refuel Bike at Gas Station with amount " << amount << "Rs/-" << endl;
}
void Bike::printInfo() {
	cout << "Make: " << make;
	cout << ", Model: " << model;
	cout << ", Year: " << year;
	cout << ", Bike Type: " << bikeType;
	cout << ", Engine capacity(cc): " << engineCapacity;
	cout << ", Fuel Level: " << fuelLevel << " %" << endl;
}
Bike::~Bike() {
	cout << "Bike destroyed" << endl;
}

//ElectricVehicle-class
ElectricVehcile::ElectricVehcile(int battreyCap, double chLevel, string make, string model, int y) :
	Vehicle(make, model, y, 0.0), batteryCapacity(battreyCap), chargeLevel(chLevel) {
}
void ElectricVehcile::startEngine() {
	cout << "Starting Electric Vehicle...." << endl;
}
void ElectricVehcile::stopEngine() {
	cout << "Turning Off Electric Vehicle...." << endl;
}
void ElectricVehcile::fuelEfficiency() {
	cout << "Power Efficiency of Electric Vehicle: 3.5miles-pr-KWh" << endl;
}
void ElectricVehcile::refuel(double amount) {
	cout << "Refuel Electric Vehicle at Charging Station with amount " << amount << "Rs/-" << endl;
}
void ElectricVehcile::printInfo() {
	cout << "Make: " << make;
	cout << ", Model: " << model;
	cout << ", Year: " << year;
	cout << ", Battrey Capcity: " << batteryCapacity << "KW";
	cout << ", Charging Level: " << chargeLevel <<" %" << endl;
}
ElectricVehcile::~ElectricVehcile() {
	cout << "Electric Vehicle destroyed" << endl;
}

//FleetManager-class
void FleetManager::addVehicle(Vehicle* veh) {
	int newSize = SIZE + 1;
	Vehicle** updatedVeh = new Vehicle * [newSize];
	for (int i = 0; i < SIZE; ++i) {
		updatedVeh[i] = vehicles[i];
	 }
	updatedVeh[newSize - 1] = veh;
	delete[] vehicles;
	vehicles = updatedVeh;
	SIZE = newSize;
	cout << "Vehicle added" << endl;
}
void FleetManager::removeVehicle(Vehicle* veh) {
	for (int i = 0; i < SIZE; ++i) {
		if (vehicles[i] == veh) {
			delete vehicles[i];
			for (int j = i; j < SIZE - 1; ++j) {
				vehicles[j] = vehicles[j + 1];
			}
			SIZE--;
			break;
		}
		else {
			cout << "Not found~!" << endl;
		}
	}
	Vehicle** updatedVeh = new Vehicle * [SIZE];
	for (int i = 0; i < SIZE; ++i) {
		updatedVeh[i] = vehicles[i];
	}
	delete[] vehicles;
	vehicles = updatedVeh;
	cout << "Vehicle removed" << endl;
}
void FleetManager::displayFleetInfo() {
	cout << "Fleet Info: " << endl;
	cout << "Displaying all vehicles in the fleet: " << endl;
	for (int i = 0; i < SIZE; ++i) {
		vehicles[i]->printInfo();
	}
}
void FleetManager::startAllEngines() {
	for (int i = 0; i < SIZE; ++i) {
		vehicles[i]->startEngine();
	}
}
void FleetManager::stopAllEngines() {
	for (int i = 0; i < SIZE; ++i) {
		vehicles[i]->stopEngine();
	}
}