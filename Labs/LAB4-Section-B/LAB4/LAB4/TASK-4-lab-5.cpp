#include<iostream>
#include<cstring>
#include<string>
using namespace std;

class Faculty {
private:
    int facultyID;
    char name[50];
    char designation[30];
    float salary;
    static int facultyCount;

public:
    // Default constructor
    Faculty() {
        facultyID = -1;
        strcpy(name, "Unknown");
        strcpy(designation, "None");
        salary = 0.0;
        facultyCount++;
    }

    // Parameterized constructor
    Faculty(int id, const char* n, const char* desig, float sal) {
        facultyID = id;
        strcpy(name, n);
        strcpy(designation, desig);
        salary = sal;
        facultyCount++;
    }

    // Constructor with default parameters
    Faculty(int id, const char* n) {
        facultyID = id;
        strcpy(name, n);
        strcpy(designation, "Lecturer");
        salary = 50000.0;
        facultyCount++;
    }

    void input() {
        cout << "Enter Faculty ID: ";
        cin >> facultyID;
        cout << "Enter Name: ";
        cin.ignore();
        cin.getline(name, 50);
        cout << "Enter Designation: ";
        cin.getline(designation, 30);
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() const {
        cout << "ID: " << facultyID << ", Name: " << name
            << ", Designation: " << designation << ", Salary: " << salary << endl;
    }

    static int getFacultyCount() {
        return facultyCount;
    }

    static void printUsingVoidPointer(void* obj) {
        Faculty* f = static_cast<Faculty*>(obj);
        f->display();
    }

    ~Faculty() {
        facultyCount--;
    }
};

int Faculty::facultyCount = 0;


int main() {
    int n;
    cout << "How many faculty members to add? ";
    cin >> n;

    Faculty* facultyList = new Faculty[n];

    // Use different constructors
    facultyList[0] = Faculty();  // Default constructor
    facultyList[1] = Faculty(101, "Dr. Ali", "Professor", 120000.0);  // Parameterized
    facultyList[2] = Faculty(102, "Ms. Sara");  // Constructor with default parameters

    // For remaining, use input()
    for (int i = 3; i < n; i++) {
        cout << "\nEnter details for faculty " << i + 1 << ":\n";
        facultyList[i].input();
    }

    // Display all
    cout << "\nFaculty Records:\n";
    for (int i = 0; i < n; i++) {
        facultyList[i].display();
    }

    // Use static void* function
    cout << "\nUsing void* to print faculty[1]:\n";
    Faculty::printUsingVoidPointer(&facultyList[1]);

    // Show total count
    cout << "\nTotal Faculty: " << Faculty::getFacultyCount() << endl;

    // Clean up
    delete[] facultyList;
    cout << "After deletion, Faculty Count: " << Faculty::getFacultyCount() << endl;

    return 0;
}
