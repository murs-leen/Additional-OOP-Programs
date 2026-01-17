//#pragma once
//#include <iostream>
//#include <string>
//#include <exception>
//
//using namespace std;
//
//class CalcException : public exception {
//    string message;
//public:
//    CalcException(const string& msg) : message(msg) {}
//    const char* what() {
//        return message.c_str();
//    }
//};
//
//template<typename T>
//class Calculator {
//    T a, b;
//public:
//    Calculator(T x, T y) : a(x), b(y) {}
//
//    T operator+() const {
//        return a + b;
//    }
//
//    T operator-() const {
//        return a - b;
//    }
//
//    T operator*() const {
//        return a * b;
//    }
//
//    T divide() const {
//        if (b == 0)
//            throw CalcException("Division by zero!");
//        return a / b;
//    }
//};
//
//template< >
//class Calculator<string> {
//    string a, b;
//public:
//    Calculator(string x, string y) : a(x), b(y) {}
//
//    string operator+() const {
//        return a + b;
//    }
//
//    string operator*() const {
//        try {
//            int n = stoi(b);
//            if (n < 0)
//                throw CalcException("Negative repetition not allowed!" + string(1, '\n'));
//            string result;
//            for (int i = 0; i < n; ++i)
//                result += a;
//            return result;
//        }
//        catch (...) {
//            throw CalcException("right operand must be integer in string form.");
//        }
//    }
//
//    string operator-() const {
//        throw CalcException("Subtraction not allowed on strings!");
//    }
//
//    string divide() const {
//        throw CalcException("Division not allowed on strings!");
//    }
//};
//
//template<typename T>
//T operate(T a, T b, char op) {
//    Calculator<T> calc(a, b);
//    switch (op) {
//    case '+': return +calc;
//    case '-': return -calc;
//    case '*': return *calc;
//    case '/': return calc.divide();
//    default:
//        throw CalcException("incorrect operator!");
//    }
//}
//
//template<>
//string operate<string>(string a, string b, char op) {
//    Calculator<string> calc(a, b);
//    switch (op) {
//    case '+': return +calc;
//    case '*': return *calc;
//    case '-': return -calc;
//    case '/': return calc.divide();
//    default:
//        throw CalcException("incorrect operator!");
//    }
//}