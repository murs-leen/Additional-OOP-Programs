#include<iostream>
using namespace std;

void rotate(void* ptr, int size) {
	int** arr = (int**)ptr;
	//Transpose
	for (int i = 0; i < size; ++i) {
		for (int j = 0; j < size; ++j) {
			int temp = arr[i][j];
			arr[i][j] = arr[j][i];
			arr[j][i] = temp;
		}
	}
	//Swaping vals
	for (int i = 0; i < size; ++i) {
		for (int j = 0; j < size / 2; ++j) {
			int temp = arr[i][j];
			arr[i][j] = arr[i][size - j - 1];
			arr[i][size - j - 1] = temp;
		}
	}
	//Printing rotated array
	cout <<"Rotated array: " << endl;
	for (int i = 0; i < size; ++i) {
		for (int j = 0; j < size; ++j) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	int size = 3;
	int** arr = new int* [size];
	for (int i = 0; i < size; ++i) {
		*(arr + i) = new int[size];
	}
	int count = 1;
	for (int i = 0; i < size; ++i) {
		for (int j = 0; j < size; ++j) {
			*(*(arr + i) + j) = count++;
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	rotate((void*)arr, size);
}