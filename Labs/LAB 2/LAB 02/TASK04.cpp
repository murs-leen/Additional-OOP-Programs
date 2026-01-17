//#include<iostream>
//using namespace std;
//
//// copy the valuse of arr into arr1
//void copyArr(int* arr, int* arr1, int size) {  
//	for (int i = 0; i < size; ++i) {
//		*(arr1 + i) = *(arr + i); // copy the element of array
//	}
//}
//int reduceArr(int* arr, int* arr1, int size) {
//	cout << "Enter the size of reduce array : ";
//	int reduceSize;
//	cin >> reduceSize;
//	if (reduceSize >= size) {
//		cout << "Reduced size can't be greater or equal than the actual size" << endl;
//	}
//	size -= reduceSize;
//
//	//deleting the elements of array to reduce it
//	for (int i = 0; i < reduceSize; ++i) {
//		*(arr + i) = *(arr + size + i);
//	}
//	copyArr(arr,arr1,reduceSize);
//
//	return reduceSize;
//}
//int main() {
//	int size;
//	cout << "Enter the size of array : ";
//	cin >> size;
//	int* arr = new int[size];
//	int* arr1 = new int[size];
//	cout << "Enter the elements of array : ";
//	for (int i = 0; i < size; ++i)
//		cin >> arr[i];
//
//	//copy the elements of arr to arr1
//	copyArr(arr, arr1, size);
//
//	//reduce the size of array
//	int reduceSize = reduceArr(arr, arr1, size);
//
//	cout << "Reduced Array : " << endl;
//	for (int j = 0; j < reduceSize; ++j) {
//		cout << *(arr1 + j) << " ";
//	}
//
//	//free memory
//	delete[] arr;
//	delete[] arr1;
//}