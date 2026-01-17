//#include<iostream>
//using namespace std;
//
//
//struct Array {
//	int array[10];
//	int largest, smallest;
//};
//void func(Array& inArr) {
//	int num;
//	cout << "Enter how many numbers(max 10): ";
//	cin >> num;
//	cout << "Enter " << num << " numbers: ";
//	for (int i = 0; i < num; ++i) {
//		cin >> inArr.array[i];
//	}
//	int max = inArr.array[0];
//	int min = inArr.array[0];
//	for (int i = 0; i < num; ++i) {
//		if (max < inArr.array[i])
//			max = inArr.array[i];
//		if (min > inArr.array[i])
//			min = inArr.array[i];
//	}
//	inArr.largest = max;
//	inArr.smallest = min;
//	cout << "Numbers entered: ";
//	for (int i = 0; i < num; ++i) {
//		cout << inArr.array[i] << " ";
//	}
//	cout << endl;
//	cout << "Largest number: " << inArr.largest << endl;
//	cout << "Smallest number: " << inArr.smallest << endl;
//}
//int main() {
//	Array intArr;
//	func(intArr);
//}