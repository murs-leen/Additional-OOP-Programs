//#include<iostream>
//#include<conio.h>
//using namespace std;
//
//enum EmployeeType{FULL_TIME,PART_TIME_EMPLOYEE,FREELANCER};
//
//struct FullTimeEmployee {
//	double salary;
//};
//
//struct PartTimeEmployee {
//	double hourlyRate;
//	int hoursWorked;
//	double salary;
//};
//
//struct Freelancer {
//	double projectRate;
//	int noOfProjects;
//	double salary;
//};
//
//union EmployeeSpecificData {
//	FullTimeEmployee fullTime;
//	PartTimeEmployee partTime;
//	Freelancer freelancer;
//};
//
//struct Employee {
//	char name[30];
//	int id;
//	int age;
//	EmployeeType type;
//	EmployeeSpecificData empData;
//};
//
//
//void addEmp(Employee*& emp, int& totalEmp) {
//
//	int newSize = totalEmp + 1;
//	Employee* updated = new Employee[newSize];
//
//	for (int i = 0; i < totalEmp; ++i) {
//		*(updated + i) = *(emp + i);
//	}
//
//	cout << "\n\n-----Employee Details------\n";
//	cout << "Name: ";
//	cin.getline(updated[totalEmp].name, 30);
//	cout << "Enter ID: ";
//	cin >> updated[totalEmp].id;
//	cin.ignore();
//	cout << "Age: ";
//	cin >> updated[totalEmp].age;
//	cin.ignore();
//	cout << "Employee Type:\n";
//	cout << "0-Full Time Employee\n1-Part Time Employee\n2-Freelancer\n";
//	cout << "Enter your Choice: ";
//	int type;
//	cin >> type;
//
//	updated[totalEmp].type = static_cast<EmployeeType>(type);
//
//	switch (updated[totalEmp].type)
//	{
//
//	default:
//
//		cout << "Invalid choice\n";
//		break;
//
//	case FULL_TIME:
//
//		cout << "\n\n--Full-Time-Emloyee--\n";
//		cout << "Enter the fixed salary: ";
//		cin >> updated[totalEmp].empData.fullTime.salary;
//		break;
//
//	case PART_TIME_EMPLOYEE:
//
//		cout << "\n\n--Part-Time-Emloyee--\n";
//		cout << "Enter the Hourly rate:";
//		cin >> updated[totalEmp].empData.partTime.hourlyRate;
//		cout << "Enter total worked hours:";
//		cin >> updated[totalEmp].empData.partTime.hoursWorked;
//		updated[totalEmp].empData.partTime.salary = updated[totalEmp].empData.partTime.hoursWorked * updated[totalEmp].empData.partTime.hourlyRate;
//		break;
//
//	case FREELANCER:
//
//		cout << "\n\n--Freelancer--\n";
//		cout << "Enter Project rate: ";
//		cin >> updated[totalEmp].empData.freelancer.projectRate;
//		cout << "Enter no of Projects: ";
//		cin >> updated[totalEmp].empData.freelancer.noOfProjects;
//		updated[totalEmp].empData.freelancer.salary = updated[totalEmp].empData.freelancer.projectRate * updated[totalEmp].empData.freelancer.noOfProjects;
//		break;
//
//	}
//
//	cout << "Employee has been added successfuly....\n";
//	_getch();
//
//	totalEmp = newSize;
//	delete[] emp;
//	emp = updated;
//
//}
//
//
//int get_ID(Employee* emp, int numOfEmp) {
//
//	int id;
//	cout << "Enter the ID of Employee: ";
//	cin >> id;
//
//	for (int i = 0; i < numOfEmp; ++i) {
//
//		if (id == emp[i].id) 
//			return i;
//	}
//
//	cout << " Employee with this ID doesn't exist.\n";
//	_getch();
//
//	return -1;
//
//}
//
//
//void showEmp(Employee* emp, int totalEmp) {
//
//	int idx = get_ID(emp, totalEmp);
//
//	if (idx != -1) {
//
//	cout << "\n---Employee Details--\n";
//	cout << "Employee ID: " << emp[idx].id << endl;
//	cout << "Employee Name: " << emp[idx].name << endl;
//	cout << "Employee Age: " << emp[idx].age << endl;
//	cout << "Employee Type: ";
//
//	switch (emp[idx].type)
//	{
//
//	case FULL_TIME:
//
//		cout << "Full Time Employee" << endl;
//		cout << "Total Salary: " << emp[idx].empData.fullTime.salary << endl;
//		break;
//
//	case PART_TIME_EMPLOYEE:
//
//		cout << "Part Time Employee" << endl;
//		cout << "Total Salary: " << emp[idx].empData.partTime.salary << endl;
//		break;
//
//	case FREELANCER:
//
//		cout << "Freelancer" << endl;
//		cout << "Total Salary: " << emp[idx].empData.freelancer.salary << endl;
//		break;
//
//	default:
//
//		cout << "Employee type doesn't exist\n";
//		break;
//
//	}
//
//	}
//	_getch();
//
//}
//
//
//int main() {
//	Employee* emp = nullptr;
//	int totalEmp = 0;
//	int num;
//	bool  flag = false;
//
//	cout << "\n\n--------Employee Payroll Sysytem----------\n\n";
//
//	while (!flag) {
//
//		cout << "1. Add Employee Detail\n2. Display the Salary Detail\n3. Exit\n";
//		cout << "Your Choice: ";
//		cin >> num;
//		cin.ignore();
//
//		switch (num)
//		{
//
//		default:
//			break;
//
//		case 1:
//			addEmp(emp,totalEmp);
//			break;
//
//		case 2:
//			showEmp(emp, totalEmp);
//			break;
//
//		case 3:
//			flag = true;
//			break;
//
//		}
//
//	}
//
//	delete[] emp;
//
//}