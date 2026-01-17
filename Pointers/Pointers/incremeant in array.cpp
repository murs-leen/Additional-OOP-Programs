#include<iostream>
using namespace std;

void func(int(*ptr)[3]){
	
}
int main() {
	int B[2][3];
	int counter = 1;
	for (int i = 0; i < 2; ++i) {
		for (int j = 0; j < 3; ++j) {
			B[i][j] = counter++ * 10;
		}
	}
	int Arr[3] = { 1,2,3 };
	int* ptr1 = *(&Arr);
	int (*ptr)[3] = *(&B);
	cout << *ptr1 << endl;
	func(B);
	//cout << *(B + 1) <<" " << *ptr << endl;
}
