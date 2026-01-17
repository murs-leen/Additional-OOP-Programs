//#include<iostream>
//using namespace std;
//
//enum VEHICLE_TYPE{CAR = 1,BIKE,TRUCK,BUS};
//struct Vehicle {
//	int vehicleID;
//	char ownerName[30];
//	VEHICLE_TYPE type;
//	int engineCapacity;
//};
//
//void printVehicle(const Vehicle* veh, int num) {
//	cout << "------------------Vehicle Report--------------------" << endl;
//	for (int i = 0; i < num; ++i) {
//		switch (veh[i].type)
//		{
//		default:
//			cout << "UNknown owner" << endl;
//			break;
//		case CAR:
//			cout << "Car owner name: " <<  veh[i].ownerName << endl;
//			cout << "Car ID: " << veh[i].vehicleID << endl;
//			cout << "Car egine capaicty: " << veh[i].engineCapacity << endl;
//			break;
//			break;
//		case BIKE:
//			cout << "Bike owner name: " << veh[i].ownerName << endl;
//			cout << "Bike ID: " << veh[i].vehicleID << endl;
//			cout << "Bike egine capaicty: " << veh[i].engineCapacity << endl;
//			break;
//			break;
//		case TRUCK:
//			cout << "Truck owner name: " << veh[i].ownerName << endl;
//			cout << "Truck ID: " << veh[i].vehicleID << endl;
//			cout << "Truck egine capaicty: " << veh[i].engineCapacity << endl;
//			break;
//		case BUS:
//			cout << "Bus owner name: " << veh[i].ownerName << endl;
//			cout << "Bus ID: " << veh[i].vehicleID << endl;
//			cout << "Bus egine capaicty: " << veh[i].engineCapacity << endl;
//			break;
//		}
//	}
//}
//int main() {
//	int numOfVehicles,_type;
//	cout << "Enter the number of vehicles:";
//	cin >> numOfVehicles;
//	Vehicle* vehic = new Vehicle[numOfVehicles];
//	for (int i = 0; i < numOfVehicles; ++i) {
//		cout << "Enter vehicle type: " << endl;
//		cout << "1. Car\n2. Bike\n3. Truck\n4. Bus\n";
//		cout << "Input: ";
//		cin >> _type;
//		vehic[i].type = static_cast<VEHICLE_TYPE>(_type);
//		switch (vehic[i].type) {
//		case CAR:
//			cout << "---CAR DETAILS---" << endl;
//			cout << "Enter car ID: ";
//			cin >> vehic[i].vehicleID;
//			cin.ignore();
//			cout << "Enter owner name: ";
//			cin.getline(vehic[i].ownerName, 30);
//			cout << "Engine capacity (cc): ";
//			cin >> vehic[i].engineCapacity;
//			cin.ignore();
//			break;
//		case BIKE:
//			cout << "---BIKE DETAILS---" << endl;
//			cout << "Enter bike ID: ";
//			cin >> vehic[i].vehicleID;
//			cin.ignore();
//			cout << "Enter owner name: ";
//			cin.getline(vehic[i].ownerName, 30);
//			cout << "Engine capacity (cc): ";
//			cin >> vehic[i].engineCapacity;
//			cin.ignore();
//			break;
//		case TRUCK:
//			cout << "---Truck DETAILS---" << endl;
//			cout << "Enter truck ID: ";
//			cin >> vehic[i].vehicleID;
//			cin.ignore();
//			cout << "Enter owner name: ";
//			cin.getline(vehic[i].ownerName, 30);
//			cout << "Engine capacity (cc): ";
//			cin >> vehic[i].engineCapacity;
//			cin.ignore();
//			break;
//		case BUS:
//			cout << "---BUS DETAILS---" << endl;
//			cout << "Enter bus ID: ";
//			cin >> vehic[i].vehicleID;
//			cin.ignore();
//			cout << "Enter owner name: ";
//			cin.getline(vehic[i].ownerName, 30);
//			cout << "Engine capacity (cc): ";
//			cin >> vehic[i].engineCapacity;
//			cin.ignore();
//			break;
//		default:
//			cout << "Invalid choice\n";
//		}
//	}
//	printVehicle(vehic,numOfVehicles);
//	delete[] vehic;
//	return 0;
//}