//#include<iostream>
//using namespace std;
//
//void printMatrix(int** Matrix, int rows, int cols) {
//	for (int i = 0; i < rows; ++i) {
//		for (int j = 0; j < cols; ++j) {
//			cout << Matrix[i][j] << " ";
//		}
//		cout << endl;
//	}
//}
//
//int** transposeMatrix(int** Matrix, int rows, int cols) {
//	int** transpose = new int* [cols];  // Note: rows <-> cols
//	for (int i = 0; i < cols; ++i) {
//		transpose[i] = new int[rows];
//	}
//
//	for (int i = 0; i < rows; ++i) {
//		for (int j = 0; j < cols; ++j) {
//			transpose[j][i] = Matrix[i][j];
//		}
//	}
//	return transpose;
//}
//
//void freeMatrix(int** Matrix, int rows) {
//	for (int i = 0; i < rows; ++i) {
//		delete[] Matrix[i];
//	}
//	delete[] Matrix;
//}
//
//int main() {
//	int cols, rows, count = 0;
//	cout << "Enter rows and cols: ";
//	cin >> rows >> cols;
//
//	int** arr = new int* [rows];
//	for (int i = 0; i < rows; ++i) {
//		arr[i] = new int[cols];
//	}
//
//	for (int i = 0; i < rows; ++i) {
//		for (int j = 0; j < cols; ++j) {
//			arr[i][j] = count++;
//		}
//	}
//
//	cout << "\nOriginal Matrix:" << endl;
//	printMatrix(arr, rows, cols);
//
//	int** transposed = transposeMatrix(arr, rows, cols);
//
//	cout << "\nTransposed Matrix:" << endl;
//	printMatrix(transposed, cols, rows); // note: rows and cols swapped
//
//	// Clean up memory
//	freeMatrix(arr, rows);
//	freeMatrix(transposed, cols);
//
//	return 0;
//}
