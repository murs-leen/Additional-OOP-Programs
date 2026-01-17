//#include<iostream>
//using namespace std;
//
//
//void printArr(int* arr, int s) {
//	for (int i = 0; i < s; ++i) {
//		cout << *arr << " ";
//		arr++;
//	}
//	cout << endl;
//}
//int max(int* arr, int s) {
//	int max = *arr;
//	for (int i = 0; i < s; ++i) {
//		arr++;
//		if (max < *arr)
//			max = *arr;
//	}
//	return max;
//}
//int main() {
//	int size = 5;
//	int* arr = new int[size];
//	for (int i = 0; i < size; ++i) {
//		*(arr + i) = i + 1;
//	}
//	printArr(arr,size);
//	cout << "Max: " << max(arr, size);
//	delete[] arr;
//}
