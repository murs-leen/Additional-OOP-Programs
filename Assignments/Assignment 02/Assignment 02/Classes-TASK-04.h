#pragma once
using namespace std;

static int SIZE = 0;
class Vehicle {
protected:
	string make, model;
	int year;
	double fuelLevel;
public:
	Vehicle() {};
	Vehicle(string, string, int, double);
	virtual void startEngine() = 0;
	virtual void stopEngine() = 0;
	virtual void fuelEfficiency() = 0;
	virtual void refuel(double);
	virtual void printInfo() = 0;
	virtual ~Vehicle();
};

class Car : public Vehicle {
private:
	int numOfDoors;
	string engineType;
public:
	Car(int, string, string, string, int, double);
	void startEngine();
	void stopEngine();
	void fuelEfficiency();
	void printInfo();
	void refuel(double);
	~Car();
};

class Truck : public Vehicle {
private:
	double cargoCapacity;
	string engineType;
public:
	Truck(double, string, string, string, int, double);
	void startEngine();
	void stopEngine();
	void fuelEfficiency();
	void printInfo();
	void refuel(double);
	~Truck();
};

class Bike : public Vehicle {
private:
	string bikeType;
	int engineCapacity;
public:
	Bike(string, int, string, string, int, double);
	void startEngine();
	void stopEngine();
	void fuelEfficiency();
	void printInfo();
	void refuel(double);
	~Bike();
};

class ElectricVehcile : public Vehicle {
private:
	int batteryCapacity;
	double chargeLevel;
public:
	ElectricVehcile(int, double, string, string, int);
	void startEngine();
	void stopEngine();
	void fuelEfficiency();
	void printInfo();
	void refuel(double);
	~ElectricVehcile();
};

class FleetManager {
private:
	Vehicle** vehicles = nullptr;
public:
	void addVehicle(Vehicle*);
	void removeVehicle(Vehicle*);
	void displayFleetInfo();
	void startAllEngines();
	void stopAllEngines();
};