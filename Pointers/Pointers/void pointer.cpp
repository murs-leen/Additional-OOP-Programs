//#include<iostream>
//using namespace std;
//
//void func(float* ptr) {
//	cout << "float:" <<*ptr << endl;
//}
//int main() {
//	int intVal = 45;
//	float floatVal = 45.33f;
//	double dVal = 546.44534;
//	char ch = 'a';
//	void* voidPtr;
//	voidPtr = &floatVal;
//	//cout << "int:" << *(int*)voidPtr << endl;
//	//voidPtr = &floatVal;
//	//voidPtr = &dVal;
//	//cout << "Double:" << *reinterpret_cast<double*>(voidPtr) << endl;
//	//voidPtr = &ch;
//	//cout << "ch:" << *(char*)voidPtr << endl;
//	func((float*)voidPtr);
//}