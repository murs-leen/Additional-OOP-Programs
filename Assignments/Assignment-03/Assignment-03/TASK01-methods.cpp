//#include<iostream>
//#include<string>
//#include "TASK01.h"
//using namespace std;
//complexNumbers::complexNumbers() {
//    real = 0;
//    img = 0;
//}
//
//complexNumbers::complexNumbers(int r, int i) {
//    real = r;
//    img = i;
//}
//
//complexNumbers complexNumbers::operator+(const complexNumbers& obj) {
//    complexNumbers temp;
//    temp.real = real + obj.real;
//    temp.img = img + obj.img;
//    return temp;
//}
//complexNumbers complexNumbers::operator-(const complexNumbers& obj) {
//    complexNumbers temp;
//    temp.real = real - obj.real;
//    temp.img = img - obj.img;
//    return temp;
//}
//complexNumbers complexNumbers::operator*(const complexNumbers& obj) {
//    complexNumbers temp;
//    temp.real = real * obj.real;
//    temp.img = img * obj.img;
//    return temp;
//}
//complexNumbers complexNumbers::operator/(const complexNumbers& obj) {
//    complexNumbers temp;
//    temp.real = real / obj.real;
//    temp.img = img / obj.img;
//    return temp;
//}
//
//bool complexNumbers::operator==(const complexNumbers& obj) {
//    if (real == obj.real && img == obj.img) {
//        return true;
//    }
//    else {
//        return false;
//    }
//}
//bool complexNumbers::operator!=(const complexNumbers& obj) {
//    if (real != obj.real || img != obj.img) {
//        return true;
//    }
//    else {
//        return false;
//    }
//}
//complexNumbers& complexNumbers::operator++() {
//    ++real;
//    ++img;
//    return *this;
//}
//
//complexNumbers& complexNumbers::operator--() {
//    --real;
//    --img;
//    return *this;
//}
//complexNumbers complexNumbers::operator++(int) {
//    complexNumbers temp = *this;
//    real++;
//    img++;
//    return temp;
//}
//complexNumbers complexNumbers::operator--(int) {
//    complexNumbers temp = *this;
//    real--;
//    img--;
//    return temp;
//}
//complexNumbers conjugate(const complexNumbers& c) {
//    return complexNumbers(c.real, -c.img);
//}
//
//ostream& operator<<(ostream& out, const complexNumbers& c) {
//    if (c.img >= 0)
//        out << c.real << " + " << c.img << "i";
//    else
//        out << c.real << " - " << -c.img << "i";
//    return out;
//}
//
//istream& operator>>(istream& in, complexNumbers& c) {
//    cout << "Enter real part: ";
//    in >> c.real;
//    cout << "Enter imaginary part: ";
//    in >> c.img;
//    return in;
//}
//
//ComplexMatrix::ComplexMatrix(int r, int c) : rows(r), cols(c) {
//    matrix = new complexNumbers * [rows];
//    for (int i = 0; i < rows; ++i) {
//        matrix[i] = new complexNumbers[cols];
//    }
//}
//
//ComplexMatrix::~ComplexMatrix() {
//    for (int i = 0; i < rows; ++i) {
//        delete[] matrix[i];
//    }
//    delete[] matrix;
//}
//
//ComplexMatrix& ComplexMatrix::operator=(const ComplexMatrix& other) {
//    if (this != &other) {
//        for (int i = 0; i < rows; ++i) {
//            delete[] matrix[i];
//        }
//        delete[] matrix;
//
//        rows = other.rows;
//        cols = other.cols;
//
//        matrix = new complexNumbers * [rows];
//        for (int i = 0; i < rows; ++i) {
//            matrix[i] = new complexNumbers[cols];
//            for (int j = 0; j < cols; ++j) {
//                matrix[i][j] = other.matrix[i][j];
//            }
//        }
//    }
//    return *this;
//}
//
//ComplexMatrix ComplexMatrix::operator+(const ComplexMatrix& other) const {
//    ComplexMatrix temp(rows, cols);
//    for (int i = 0; i < rows; ++i) {
//        for (int j = 0; j < cols; ++j) {
//            temp.matrix[i][j] = matrix[i][j] + other.matrix[i][j];
//        }
//    }
//    return temp;
//}
//
//complexNumbers*& ComplexMatrix::operator[](int index) {
//    return matrix[index];
//}
//
//ComplexMatrix::operator int() const {
//    int count = 0;
//    for (int i = 0; i < rows; ++i) {
//        for (int j = 0; j < cols; ++j) {
//            if (!(matrix[i][j] == complexNumbers(0, 0))) {
//                ++count;
//            }
//        }
//    }
//    return count;
//}
//
//
//complexNumbers MatrixAnalyzer::Trace(const ComplexMatrix& m) {
//    complexNumbers trace;
//    int size = (m.rows < m.cols) ? m.rows : m.cols;
//    for (int i = 0; i < size; i++) {
//        trace = trace + m.matrix[i][i];
//    }
//    return trace;
//}
//
//void MatrixAnalyzer::Zero(const ComplexMatrix& m) {
//    cout << "Zero Pattern: " << endl;
//    for (int i = 0; i < m.rows; i++) {
//        for (int j = 0; j < m.cols; j++) {
//            if (m.matrix[i][j] == complexNumbers(0, 0)) {
//                cout << "0 ";
//            }
//            else {
//                cout << "1 ";
//            }
//        }
//        cout << endl;
//    }
//}
//
//SquareComplexMatrix::SquareComplexMatrix(int size) : ComplexMatrix(size, size) {}
//
//bool SquareComplexMatrix::isDiagonal() const {
//    for (int i = 0; i < rows; i++) {
//        for (int j = 0; j < cols; j++) {
//            if (i != j && !(matrix[i][j] == complexNumbers(0, 0))) {
//                return false;
//            }
//        }
//    }
//    return true;
//}