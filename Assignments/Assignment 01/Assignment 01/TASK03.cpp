#include <iostream>
#include <conio.h>
#include <string>
using namespace std;

struct Furniture {
    char furnitureName[20];
    int quantity;
};

struct Room {
    char name[30];
    int roomID;
    float area;
    int furnitureQuantity;
    Furniture* furnitureList = nullptr;
};

struct Floor {
    int floorID;
    char floorName[30];
    int totalRooms;
    int area;
    Room* rooms = nullptr;
};

struct Building {
    int buildingID;
    char buildingName[30];
    float buildingArea;
    int totalFloors;
    Floor* floors = nullptr;
};

// Function to safely deep copy buildings
void addBuilding(Building*& building, int& totalBuildings) {
    int newSize = totalBuildings + 1;
    Building* updated = new Building[newSize];

    // Deep copy existing buildings
    for (int i = 0; i < totalBuildings; ++i) {
        updated[i].buildingID = building[i].buildingID;
        strcpy_s(updated[i].buildingName, 30, building[i].buildingName);
        updated[i].buildingArea = building[i].buildingArea;
        updated[i].totalFloors = building[i].totalFloors;

        if (building[i].floors != nullptr && updated[i].totalFloors > 0) {
            updated[i].floors = new Floor[updated[i].totalFloors];
            for (int j = 0; j < updated[i].totalFloors; ++j) {
                updated[i].floors[j].floorID = building[i].floors[j].floorID;
                strcpy_s(updated[i].floors[j].floorName, 30, building[i].floors[j].floorName);
                updated[i].floors[j].area = building[i].floors[j].area;
                updated[i].floors[j].totalRooms = building[i].floors[j].totalRooms;

                if (building[i].floors[j].rooms != nullptr && updated[i].floors[j].totalRooms > 0) {
                    updated[i].floors[j].rooms = new Room[updated[i].floors[j].totalRooms];
                    for (int k = 0; k < updated[i].floors[j].totalRooms; ++k) {
                        updated[i].floors[j].rooms[k].roomID = building[i].floors[j].rooms[k].roomID;
                        strcpy_s(updated[i].floors[j].rooms[k].name, 30, building[i].floors[j].rooms[k].name);
                        updated[i].floors[j].rooms[k].area = building[i].floors[j].rooms[k].area;
                        updated[i].floors[j].rooms[k].furnitureQuantity = building[i].floors[j].rooms[k].furnitureQuantity;

                        if (building[i].floors[j].rooms[k].furnitureList != nullptr &&
                            updated[i].floors[j].rooms[k].furnitureQuantity > 0) {
                            updated[i].floors[j].rooms[k].furnitureList = new Furniture[updated[i].floors[j].rooms[k].furnitureQuantity];
                            for (int l = 0; l < updated[i].floors[j].rooms[k].furnitureQuantity; ++l) {
                                strcpy_s(updated[i].floors[j].rooms[k].furnitureList[l].furnitureName, 20,
                                    building[i].floors[j].rooms[k].furnitureList[l].furnitureName);
                                updated[i].floors[j].rooms[k].furnitureList[l].quantity = building[i].floors[j].rooms[k].furnitureList[l].quantity;
                            }
                        }
                    }
                }
            }
        }
    }

    // Get input for the new building
    cout << "\n--------Details for New Building--------------\n";
    cout << "Enter Building ID: ";
    cin >> updated[totalBuildings].buildingID;
    cin.ignore();
    cout << "Enter building name: ";
    cin.getline(updated[totalBuildings].buildingName, 30);

    cout << "Enter number of floors: ";
    cin >> updated[totalBuildings].totalFloors;
    updated[totalBuildings].floors = new Floor[updated[totalBuildings].totalFloors];
    updated[totalBuildings].buildingArea = 0;

    for (int i = 0; i < updated[totalBuildings].totalFloors; ++i) {
        updated[totalBuildings].floors[i].area = 0;
        cout << "\n-- Enter details for Floor " << i + 1 << " --\n";
        cout << "Floor ID: ";
        cin >> updated[totalBuildings].floors[i].floorID;
        cin.ignore();
        cout << "Floor Name: ";
        cin.getline(updated[totalBuildings].floors[i].floorName, 30);

        cout << "Enter number of rooms: ";
        cin >> updated[totalBuildings].floors[i].totalRooms;
        cin.ignore();
        updated[totalBuildings].floors[i].rooms = new Room[updated[totalBuildings].floors[i].totalRooms];

        for (int j = 0; j < updated[totalBuildings].floors[i].totalRooms; ++j) {
            cout << "Room " << j + 1 << " Name: ";
            cin.getline(updated[totalBuildings].floors[i].rooms[j].name, 30);
            cout << "Room Area (sqm): ";
            cin >> updated[totalBuildings].floors[i].rooms[j].area;
            cin.ignore();
            updated[totalBuildings].floors[i].area += updated[totalBuildings].floors[i].rooms[j].area;

            cout << "Number of furniture items: ";
            cin >> updated[totalBuildings].floors[i].rooms[j].furnitureQuantity;
            cin.ignore();
            updated[totalBuildings].floors[i].rooms[j].furnitureList = new Furniture[updated[totalBuildings].floors[i].rooms[j].furnitureQuantity];

            for (int k = 0; k < updated[totalBuildings].floors[i].rooms[j].furnitureQuantity; ++k) {
                cout << "Furniture " << k + 1 << " name: ";
                cin.getline(updated[totalBuildings].floors[i].rooms[j].furnitureList[k].furnitureName, 20);
                cout << "Quantity: ";
                cin >> updated[totalBuildings].floors[i].rooms[j].furnitureList[k].quantity;
                cin.ignore();
            }
        }
    }

    // Clean up old memory
    for (int i = 0; i < totalBuildings; ++i) {
        for (int j = 0; j < building[i].totalFloors; ++j) {
            for (int k = 0; k < building[i].floors[j].totalRooms; ++k) {
                delete[] building[i].floors[j].rooms[k].furnitureList;
            }
            delete[] building[i].floors[j].rooms;
        }
        delete[] building[i].floors;
    }
    delete[] building;

    building = updated;
    totalBuildings++;

    cout << "\n Building added successfully!";
    _getch();
}

// get building index from ID
int get_ID(Building* build, int numOfBuilding) {
    int id;
    cout << "Enter the ID of building: ";
    cin >> id;
    for (int i = 0; i < numOfBuilding; ++i) {
        if (id == build[i].buildingID) return i;
    }
    cout << " Building with this ID doesn't exist.\n";
    _getch();
    return -1;
}

// Show all building layout
void showAllData(Building* building, const int numOfBuild) {
    if (numOfBuild <= 0) {
        cout << "No buildings to show.\n";
        _getch();
        return;
    }
    cout << "Available Building IDs: ";
    for (int i = 0; i < numOfBuild; ++i)
        cout << building[i].buildingID << " | ";
    cout << endl;

    int id = get_ID(building, numOfBuild);
    if (id == -1) return;

    cout << "\n Building Layout:\n";
    for (int i = 0; i < building[id].totalFloors; ++i) {
        cout << "\nFloor " << i + 1 << " (" << building[id].floors[i].floorName << "):\n";
        for (int j = 0; j < building[id].floors[i].totalRooms; ++j) {
            cout << "  Room " << j + 1 << ": " << building[id].floors[i].rooms[j].name
                << ", Area: " << building[id].floors[i].rooms[j].area << " sqm\n";
            cout << "    Furniture: ";
            for (int k = 0; k < building[id].floors[i].rooms[j].furnitureQuantity; ++k) {
                cout << building[id].floors[i].rooms[j].furnitureList[k].furnitureName
                    << " (" << building[id].floors[i].rooms[j].furnitureList[k].quantity << ") ";
            }
            cout << "\n";
        }
    }
    _getch();
}

// Show total area of a building
void showArea(Building* building, const int numOfBuilding) {
    if (numOfBuilding <= 0) {
        cout << "No building added yet...\n";
        _getch();
        return;
    }

    cout << "Building IDs: ";
    for (int i = 0; i < numOfBuilding; ++i) {
        cout << building[i].buildingID << " | ";
    }

    int id;
    cout << "\nEnter the ID of building to see area: ";
    cin >> id;
    int idx = -1;
    for (int i = 0; i < numOfBuilding; ++i) {
        if (id == building[i].buildingID) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        cout << "Building with this ID doesn't exist.\n";
    }
    else {
        building[idx].buildingArea = 0;
        cout << "\nArea Breakdown:\n";
        for (int i = 0; i < building[idx].totalFloors; ++i) {
            cout << "Floor " << i + 1 << ": " << building[idx].floors[i].area << " sqm\n";
            building[idx].buildingArea += building[idx].floors[i].area;
        }
        cout << "Total Building Area: " << building[idx].buildingArea << " sqm\n";
    }
    _getch();
}

int main() {
    char ch;
    bool flag = false;
    Building* building = nullptr;
    int totalBuildings = 0;

    while (!flag) {
        system("cls");
        cout << "\n-------- Building Layout Manager --------\n\n";
        cout << "1. Add a Building\n2. Display All Rooms\n3. Show Total Area\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> ch;
        cin.ignore();

        switch (ch) {
        case '1':
            addBuilding(building, totalBuildings);
            break;
        case '2':
            showAllData(building, totalBuildings);
            break;
        case '3':
            showArea(building, totalBuildings);
            break;
        case '4':
            flag = true;
            break;
        default:
            cout << "Invalid choice!\n";
            _getch();
        }
    }

    // Clean up memory on exit
    for (int i = 0; i < totalBuildings; ++i) {
        for (int j = 0; j < building[i].totalFloors; ++j) {
            for (int k = 0; k < building[i].floors[j].totalRooms; ++k) {
                delete[] building[i].floors[j].rooms[k].furnitureList;
            }
            delete[] building[i].floors[j].rooms;
        }
        delete[] building[i].floors;
    }
    delete[] building;

    return 0;
}
