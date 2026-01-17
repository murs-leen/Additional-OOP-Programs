//#include<iostream>
//using namespace std;
//
//// Swap function
//void _swap(int& a, int& b) {
//    int temp = a;
//    a = b;
//    b = temp;
//}
//
//// Median function
//double median(int* arr1, int* arr2, int size1, int size2) {
//    int totalSize = size1 + size2;
//    int* newArr = new int[totalSize];
//
//    // Merge arr1 and arr2 into newArr
//    for (int i = 0; i < size1; ++i) {
//        newArr[i] = arr1[i];
//    }
//    for (int i = 0; i < size2; ++i) {
//        newArr[size1 + i] = arr2[i];
//    }
//
//    // Sort newArr
//    for (int i = 0; i < totalSize - 1; ++i) {
//        for (int j = 0; j < totalSize - 1; ++j) {
//
//            if (newArr[j] > newArr[j + 1]) {
//                _swap(newArr[j], newArr[j + 1]);
//            }
//        }
//
//        // Calculate median
//        double result;
//        if (totalSize % 2 == 0) {
//            result = (newArr[totalSize / 2 - 1] + newArr[totalSize / 2]) / 2.0;
//        }
//        else {
//            result = newArr[totalSize / 2];
//        }
//
//        delete[] newArr;
//        return result;
//    }
//}
//
//// Main function
//int main() {
//    int size1, size2;
//    cout << "Enter the size of arr1: ";
//    cin >> size1;
//    int* arr1 = new int[size1];
//    cout << "Enter the elements of arr1: ";
//    for (int i = 0; i < size1; ++i) {
//        cin >> arr1[i];
//    }
//
//    cout << "Enter the size of arr2: ";
//    cin >> size2;
//    int* arr2 = new int[size2];
//    cout << "Enter the elements of arr2: ";
//    for (int i = 0; i < size2; ++i) {
//        cin >> arr2[i];
//    }
//
//    double med = median(arr1, arr2, size1, size2);
//    cout << "Median: " << med << endl;
//
//    delete[] arr1;
//    delete[] arr2;
//    return 0;
//}
