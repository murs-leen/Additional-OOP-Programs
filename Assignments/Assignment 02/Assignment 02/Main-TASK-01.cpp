//#include<iostream>
//#include"Classes-TASK-01.h";
//using namespace std;
//
//void addEmployee(BranchEmployee* emp, int& num,BranchEmployee*& empArr) {
//	int newSize = num + 1;
//	BranchEmployee* newEmployee = new BranchEmployee[newSize];
//	for (int i = 0; i < num; ++i) {
//		newEmployee[i] = empArr[i];
//	}
//	newEmployee[newSize - 1] = *emp;
//	delete[] empArr;
//	empArr = newEmployee;
//	num = newSize;
//	cout << "Employee Added successfuly" << endl;
//}
//void removeEmployee(BranchEmployee*& empArr, int& num, string id) {
//	for (int i = 0; i < num; ++i) {
//		if (empArr[i].getEmpID() == id) {
//			num--;
//			for (int j = i; j < num - 1; ++j) {
//				empArr[j] = empArr[j + 1];
//			}
//			break;
//		}
//	}
//	BranchEmployee* updatedList = new BranchEmployee[num];
//	for (int k = 0; k < num; ++k) {
//		updatedList[k] = empArr[k];
//	}
//	delete[] empArr;
//	empArr = updatedList;
//	cout << "Employee removed with ID:" << id << endl;
//}
//int main() {
//	int totalEmp = 0;
//	BranchEmployee* empPtr = nullptr;
//	CustomerAccount* c1 = new CustomerAccount("Hassan", "587400005423", 57000.45, "Faysal Bank Lahore", "GT-Road lhr", "Faysal Bank Limited", "7788", "Gulberg III");
//	CustomerAccount* c2 = new CustomerAccount("Walid", "587400006743", 88000.45, "Allied Bank Karachi", "Mall Road Khr", "Allied Bank Limited", "6655", "New Karachi");
//	CustomerAccount* c3 = new CustomerAccount("mursleen", "587400002231", 77000.45, "UBL Bank Chiniot", "Sargodha Road Cht", "United Bank Limited", "5555", "Mander Road Chiniot");
//	BranchEmployee* emp1 = new BranchEmployee("Shabi", "002", "Manager", "Habib Bank Faisalabad", "Jhang Road Faisalabad", "HBL", "3333", "G-10 ISLD");
//	addEmployee(emp1, totalEmp,empPtr);
//	BranchEmployee* emp2 = new BranchEmployee("Ahmad", "015", "Cashier", "Habib Bank Faisalabad", "Jhang Road Faisalabad", "HBL", "3333", "G-10 ISLD");
//	addEmployee(emp2, totalEmp, empPtr);
//	BranchEmployee* emp3 = new BranchEmployee("Ali", "006", "Accountant", "Habib Bank Chiniot", "Jhang Road Chiniot", "HBL", "3333", "G-10 ISLD");
//	addEmployee(emp3, totalEmp, empPtr);
//	//removeEmployee(empPtr, totalEmp, "006");
//	c1->dispalyAccountInfo();
//	c1->deposit(10500);
//	Transactions t("12/10/2025");
//	t.performTransaction(10500);
//	t.displayTransInfo();
//	empPtr[0].displayEmployeeInfo();
//	delete c1;
//	delete c2;
//	delete c3;
//	delete emp1;
//	delete emp2;
//	delete emp3;
//}
