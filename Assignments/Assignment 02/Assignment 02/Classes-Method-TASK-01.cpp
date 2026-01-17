//#include<iostream>
//#include<string>
//#include"Classes-TASK-01.h";
//using namespace std;
//
////Bank-class
//Bank::Bank(string n, string c, string a) {
//	this->bankName = n;
//	this->bankCode = c;
//	this->bankAddress = a;
//}
//void Bank::displayBankInfo()const {
//	cout << "\nBank Name: " << bankName << endl;
//	cout << "Bank Code: " << bankCode << endl;
//	cout << "Bank Address: " << bankAddress << endl;
//	cout << "----------------------------------------" << endl;
//}
//
////Branch-class
//Branch::Branch(string branchN, string branchL, string n, string c, string a):Bank(n,c,a) {
//	this->branchName = branchN;
//	this->branchLocation = branchL;
//}
//void Branch::displayBranchInfo()const {
//	Bank::displayBankInfo();
//	cout << "Branch Name: " << branchName << endl;
//	cout << "Branch Location: " << branchLocation << endl;
//	cout << "----------------------------------------" << endl;
//}
//
////Transaction-class
//Transactions::Transactions(string d) {
//	this->transDate = d;
//	string newID = "XY";
//	newID += to_string((rand() % 1000) + 100);
//	transID = newID;
//}
//
//void Transactions::performTransaction(float f) {
//	transAmount = f;
//}
//void Transactions::displayTransInfo()const {
//	cout << "Transaction Details: " << endl;
//	cout << "Transaction ID: " << transID << endl;
//	cout << "Transaction Date: " << transDate << endl;
//	cout << "Transaction Amount: " << transAmount << endl;
//	cout << "----------------------------------------" << endl;
//}
//
////BranchEmployee-class
//BranchEmployee::BranchEmployee(string empN, string id,string r, string branchN, string branchL, string n, string c, string a) : Branch(branchN, branchL, n, c, a) {
//	this->empName = empN;
//	this->empID = id;
//	this->empRole = r;
//}
//string BranchEmployee::getEmpID() {
//	return empID;
//}
//void BranchEmployee::displayEmployeeInfo()const {
//	Branch::displayBranchInfo();
//	cout << "Employee Name: " << empName << endl;
//	cout << "Employee ID: " << empID << endl;
//	cout << "Employee Role: " << empRole << endl;
//	cout << "----------------------------------------" << endl;
//}
//
////CustomerAccount-class 
//CustomerAccount::CustomerAccount(string custName, string accNum, float bal, string branchN, string branchL, string n, string c, string a) :Branch(branchN,branchL, n, c, a) {
//	this->customerName = custName;
//	this->accBalance = bal;
//	this->accNumber = accNum;
//}
//void CustomerAccount::deposit(float m) {
//	accBalance += m;
//	cout << m <<  " amount Deposited" << endl;
//}
//void CustomerAccount::withDraw(float m) {
//	if (m > accBalance || m < 0) {
//		cout << "Invalid amount to withdrawal :(" << endl;
//	}
//	else {
//		accBalance -= m;
//		cout << m << " amount withdrawal uccessfully!" << endl;
//	}
//}
//void CustomerAccount::transferBalance(float m,CustomerAccount& other){
//	if (m > accBalance || m < 0) {
//		cout << "Invalid amount to transfer :(" << endl;
//	}
//	else {
//		other.accBalance += m;
//		this->accBalance -= m;
//		cout << m << " amount transfered successfully!" << endl;
//	}
//}
//void CustomerAccount::dispalyAccountInfo()const {
//	Branch::displayBranchInfo();
//	cout << "Customer Name: " << customerName << endl;
//	cout << "Account Number: " << accNumber << endl;
//	cout << "Account Balance: " << accBalance << endl;
//	cout << "----------------------------------------" << endl;
//}