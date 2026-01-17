//#pragma once
//using namespace std;
//class Bank {
//private:
//	string bankName, bankCode, bankAddress;
//public:
//	Bank() {};
//	Bank(string n, string c, string a);
//	void displayBankInfo()const;
//};
//
//class Branch : public Bank {
//private:
//	string branchName, branchLocation;
//public:
//	Branch() {};
//	Branch(string, string, string, string, string);
//	void displayBranchInfo()const;
//};
//
//class Transactions :public Bank {
//private:
//	string transID;
//	string transDate;
//	float transAmount;
//public:
//	Transactions(string);
//	void performTransaction(float);
//	void displayTransInfo()const;
//};
//
//class BranchEmployee : public Branch {
//private:
//	string empName, empID, empRole;
//public:
//	BranchEmployee() {};
//	BranchEmployee(string, string, string, string, string, string, string,string);
//	string getEmpID();
//	void displayEmployeeInfo()const;
//};
//
//class CustomerAccount : public Branch {
//private:
//	string customerName, accNumber;
//	float accBalance;
//	friend class Transactions;
//public:
//	CustomerAccount(string, string, float, string, string, string, string, string);
//	void deposit(float);
//	void withDraw(float);
//	void transferBalance(float, CustomerAccount&);
//	void dispalyAccountInfo()const;
//};
