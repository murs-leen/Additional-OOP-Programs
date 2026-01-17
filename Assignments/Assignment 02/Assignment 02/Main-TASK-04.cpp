#include<iostream>
#include"Classes-TASK-04.h"
using namespace std;

int main() {
	FleetManager fleet;
	Vehicle* v1 = new Car(4, "V8", "Toyota", "Camry", 2020, 70);
	Vehicle* v2 = new Truck(3.5, "Diesel", "Ford", "F-150", 2012, 90);
	Vehicle* v3 = new Bike("Sport", 250, "Honda", "YTS-150", 2025, 100);
	Vehicle* v4 = new ElectricVehcile(400, 80, "Tesla", "Model-S", 2022);
	fleet.addVehicle(v1);
	fleet.addVehicle(v2);
	fleet.addVehicle(v3);
	fleet.addVehicle(v4);

	v1->startEngine();
	v1->stopEngine();
	v1->printInfo();
	cout << "\n----------------------------------------------------" << endl;
	v2->startEngine();
	v2->stopEngine();
	v2->printInfo();
	cout << "\n----------------------------------------------------" << endl;

	v3->startEngine();
	v3->stopEngine();
	v3->printInfo();
	cout << "\n----------------------------------------------------" << endl;

	v4->startEngine();
	v4->stopEngine();
	v4->printInfo();
	cout << "\n----------------------------------------------------" << endl;

	fleet.displayFleetInfo();
	delete v1;
	delete v2;
	delete v3;
	delete v4;
}