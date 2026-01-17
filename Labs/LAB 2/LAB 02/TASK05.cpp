//#include<iostream>
//using namespace std;
//
//void middle(void* array, int rowSize,int* column) {
//	int** arr = (int**)array; // type-cast void* to int double pointer
//	int middleIdx = rowSize / 2;
//	cout << "\nMiddle row : " << endl;
//	for (int i = 0; i < column[middleIdx]; ++i) {
//		cout << arr[middleIdx][i] << " ";
//	}
//	// finding minimum column count
//	int mincol = *column;
//	for (int i = 1; i < rowSize; ++i) { 
//		if (mincol > *(column + i))
//			mincol = *(column + i);
//	}
//	middleIdx = mincol / 2;
//	cout << "\nMiddle column : " << endl;
//	for (int j = 0; j < rowSize; ++j) {
//		cout << arr[j][middleIdx] <<" ";
//	}
//}
//void main() {
//	int rSize;
//	cout << "Enter the number of rows(odd): ";
//	cin >> rSize;
//	if (rSize % 2 == 0)
//	{
//		cout << "Must be odd!" << endl;
//		return;
//	}
//	int** array = new int* [rSize];
//	int* columnSize = new int[rSize]; // To Track the size of column because every column has different size
//	for (int i = 0; i < rSize; ++i) {
//		cout << "Enter size of row (odd-size) " << i << ": ";
//		cin >> columnSize[i];
//		if (columnSize[i] % 2 == 0)
//		{
//			cout << "Must be odd!" << endl;
//			return;
//		}
//		*(array + i) = new int [columnSize[i]];
//		cout << "Enter the elements of row " << i << ": ";
//		for (int j = 0; j < columnSize[i]; ++j) {
//			cin >> array[i][j];
//		}
//	}
//	middle((void*)array, rSize,columnSize); // type-cast 2D array into void*
//}