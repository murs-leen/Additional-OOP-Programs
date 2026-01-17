#include<iostream>
//#include<stdexcept>

using namespace std;


class MyException {
private:

	char* msg;
	
public:

	MyException(const char* m) {

		msg = new char[strlen(m) + 1];
		strcpy_s(msg, strlen(m) + 1, m);

	}

	const char* what() {

		return msg;
	}

};



class Account {
private:

	float balance;

public:

	Account(float f) :balance(f) {
	
		if (f < 0) {

			throw invalid_argument("ouytiuy");
		}
	};

	void depositAmount(int a) {

		if (a < 0)
			throw MyException("You'r trying to deposit invalid amount!\n");

		balance += a;
		cout << "Credit successfuly\n";

	}

	void withDrawAmount(int a) {

		if (a < 0 || a > balance)
			throw MyException("Trying to with draw invaild amount\n");

		balance -= a;
		cout << "Debit successfuly";

	}

};


int main() {


	try {
		
		Account a(-4000);
		a.depositAmount(400);
		a.withDrawAmount(-1000);

	}

	catch (MyException& e) {

		cout << "Exception occured: " << e.what() << endl;
	}
	catch (...) {
		cout << "abc" << endl;
	}

}