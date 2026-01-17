//#pragma once
//#include <iostream>
//using namespace std;
//
//class MatrixAnalyzer;
//class complexNumbers {
//private:
//    int real;
//    int img;
//public:
//    complexNumbers();
//    complexNumbers(int r, int i);
//    complexNumbers operator+(const complexNumbers& obj);
//    complexNumbers operator-(const complexNumbers& obj);
//    complexNumbers operator*(const complexNumbers& obj);
//    complexNumbers operator/(const complexNumbers& obj);
//    bool operator==(const complexNumbers& obj);
//    bool operator!=(const complexNumbers& obj);
//    complexNumbers& operator++();
//    complexNumbers& operator--();
//    complexNumbers operator++(int);
//    complexNumbers operator--(int);
//    friend complexNumbers conjugate(const complexNumbers& c);
//    friend ostream& operator<<(ostream& out, const complexNumbers& c);
//    friend istream& operator>>(istream& in, complexNumbers& c);
//};
//
//
//class ComplexMatrix {
//protected:
//    int rows, cols;
//    complexNumbers** matrix;
//
//public:
//    ComplexMatrix(int r, int c);
//    ComplexMatrix& operator=(const ComplexMatrix& other);
//    ComplexMatrix operator+(const ComplexMatrix& other) const;
//    complexNumbers*& operator[](int index);
//    operator int() const;
//    friend class MatrixAnalyzer;
//    ~ComplexMatrix();
//};
//
//
//class MatrixAnalyzer {
//public:
//    complexNumbers Trace(const ComplexMatrix& m);
//    void Zero(const ComplexMatrix& m);
//};
//
//class SquareComplexMatrix : public ComplexMatrix {
//public:
//    SquareComplexMatrix(int size);
//    bool isDiagonal() const;
//};