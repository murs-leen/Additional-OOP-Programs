//#include<iostream>
//using namespace std;
//
//void mul(int ptr,int& ptr1,int x, int y, double a, double b) {
//	ptr *= 3;
//	cout << ptr << endl;
//	ptr1 = y;
//	cout << ptr1 << endl;
//}
//
//void passByRef(int** x, int* y) {
//	**x = **x * 4;
//	 x = &y;
//}
//int main() {
//	int x = 5, y = 10;						
//	double a = 4.5, b = 6.5;
//	 void* voidPtr = &x;
//	//mul(*(int*)voidPtr,*(int*)voidPtr ,x, y, a, b);
//	//cout << x << endl;
//	int* intPtr = &x;
//	cout << intPtr <<" " << &x <<  endl;
//	passByRef(&intPtr, &y);
//	cout << *intPtr <<" " << y << endl;
//
//}