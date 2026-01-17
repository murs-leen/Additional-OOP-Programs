////Implicitly - When something happens automatically 
////Explicitly - When programmer clearly specifies what should happen
////NULL - implicitly type-cast into integer (pointer | 0)
//
//#include<iostream>
//using namespace std;
//
//void func(char* ch) {
//	cout << "char" << endl;
//}
//void func(int n) {
//	cout << "n" << endl;
//}int main() {
//	int* ptr = new(nothrow) int[60000000];
//	if (ptr == nullptr) {
//		cout << "Error:" << endl;
//	}
//	func(NULL);
//}