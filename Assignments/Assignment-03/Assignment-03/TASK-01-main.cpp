//#include<iostream>
//#include "TASK01.h"
//using namespace std;
//
//int main() {
//    int size;
//    cout << "Enter size of square matrix: ";
//    cin >> size;
//
//    SquareComplexMatrix matrixA(size);
//    cout << "Enter elements of the first matrix (complex numbers):" << endl;
//    for (int i = 0; i < size; ++i) {
//        for (int j = 0; j < size; ++j) {
//            cout << "Element [" << i << "][" << j << "]: " << endl;
//            cin >> matrixA[i][j];
//        }
//    }
//    cout << "First Matrix:" << endl;
//    for (int i = 0; i < size; ++i) {
//        for (int j = 0; j < size; ++j) {
//            cout << matrixA[i][j] << " ";
//        }
//        cout << endl;
//    }
//
//
//    MatrixAnalyzer analyzer;
//    complexNumbers trace = analyzer.Trace(matrixA);
//    cout << "Trace of the matrix: " << trace << endl;
//    analyzer.Zero(matrixA);
//    if (matrixA.isDiagonal()) {
//        cout << "Matrix is diagonal." << endl;
//    }
//    else {
//        cout << "Matrix is not diagonal." << endl;
//    }
//    int nonZero = matrixA;
//    cout << "Number of non-zero elements: " << nonZero << endl;
//
//    SquareComplexMatrix matrix2(size);
//    cout << "Enter elements of the second matrix (complex numbers):" << endl;
//    for (int i = 0; i < size; ++i) {
//        for (int j = 0; j < size; ++j) {
//            cout << "Element [" << i << "][" << j << "]:" << endl;
//            cin >> matrix2[i][j];
//        }
//    }
//    ComplexMatrix result = matrixA + matrix2;
//    cout << "Sum of the two matrices:" << endl;
//    for (int i = 0; i < size; ++i) {
//        for (int j = 0; j < size; ++j) {
//            cout << result[i][j] << " ";
//        }
//        cout << endl;
//    }
//    return 0;
//}