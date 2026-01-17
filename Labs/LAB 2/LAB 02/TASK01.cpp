//#include<iostream>
//using namespace std;
//
//int maximum(const int* arr, const int size) {
//	int max = *arr;
//	for (int i = 0; i < size; ++i) {
//		arr++;
//		if (*arr > max) {
//			max = *arr;
//		}
//	}
//	return max;
//}
//int oddSwap(int* x, int* y) {
//	int temp = *x;
//	*x = *y * 5;
//	*y = temp * 5;
//	return *x + *y;
//}
//
//int* expand(const int* arr, const int size) {
//	const int newSize = size * 2;
//	int* newArr = new int[newSize];
//	for (int i = 0; i < size; ++i) {
//		*(newArr + i) = *(arr + i);
//	}
//	for (int j = size; j < newSize; ++j) {
//		*(newArr + j) = -1;
//	}
//	return newArr;
//}
//
//int* concatenate(const int* arr1, const int* arr2, const int size1, const int size2) {
//	int* newArr = new int[size1 + size2];
//	for (int i = 0; i < size1; ++i) {
//		*(newArr + i) = *(arr1 + i);
//	}
//	for (int j = 0; j < size2; ++j) {
//		*(newArr + j + size1) = *(arr2 + j);
//	}
//	return newArr;
//}
//int main() {
//	const int size = 5, size1 = 5;
//	const int arr[size] = { 45,65,23,53,23 };
//	const int arr1[size] = { 76,45,37,98,76 };
//
//	//------------Testing maximum----------------
//	cout << "Testing maximum: " << endl;
//	cout << "maximum: " << maximum(arr, size) << endl;
//
//	//------------Testing swap------------------
//	cout << "\n\nTesting odd swap:" << endl;
//	int a = 3, b = 5;
//	cout << "Result: " << oddSwap(&a, &b) << " " << "a: " << a << " " << "b: " << b << endl;
//
//	//------------Testing expand----------------
//
//	int* expandArr = expand(arr, size);
//	cout << "\n\nTesting expand:" << endl;
//	for (int i = 0; i < size * 2; ++i) {
//		cout << *(expandArr + i) << " ";
//	}
//
//	//-----------Testing concatination----------
//
//	cout << "\n\nTesting concatination:" << endl;
//	int* _concat = concatenate(arr, arr1, size, size1);
//	for (int i = 0; i < size + size1; ++i) {
//		cout << *(_concat + i) << " ";
//	}
//	cout << endl;
//}