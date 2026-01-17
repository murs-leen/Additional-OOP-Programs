//#include<iostream>
//#include "TASK-03.h"
//using namespace std;
//
//int main() {
//    try {
//        cout << "10 + 5 = " << operate(10, 5, '+') << endl;
//        cout << "10 - 5 = " << operate(10, 5, '-') << endl;
//        cout << "10 * 5 = " << operate(10, 5, '*') << endl;
//        cout << "10 / 0 = ";
//        try {
//            cout << operate(10, 0, '/') << endl;
//        }
//        catch (CalcException& e) {
//            cout << "Caught Exception: " << e.what() << endl;
//            throw;
//        }
//    }
//    catch (...) {
//        cout << "exception." << endl;
//    }
//
//    try {
//        cout << endl << " Float Calculation " << endl;
//        cout << "4.2 * 3.0 = " << operate(4.2f, 3.0f, '*') << endl;
//    }
//    catch (CalcException& e) {
//        cout << "Error: " << e.what() << endl;
//    }
//
//    try {
//        cout << endl << " String Calculation " << endl;
//        cout << "abc + xyz = " << operate(string("abc"), string("xyz"), '+') << endl;
//        cout << "abc * 3 = " << operate(string("abc"), string("3"), '*') << endl;
//        cout << "abc / xyz = ";
//        cout << operate(string("abc"), string("xyz"), '/') << endl;
//    }
//    catch (CalcException& e) {
//        cout << "String Error: " << e.what() << endl;
//    }
//
//    return 0;
//}
