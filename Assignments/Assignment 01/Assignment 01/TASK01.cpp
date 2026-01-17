//#include<iostream>
//using namespace std;
//
//int main() {				
//	int int_val1 = 3, int_val2 = 5, int_val3 = 7;
//	int* pointer_array[3];
//	pointer_array[0] = &int_val1;
//	pointer_array[1] = &int_val2;
//	pointer_array[2] = &int_val3;
//	int** directory_manager = pointer_array; // double pointer to store the address of pointer array
//
//	cout << "--------------Initial State--------------" << endl;
//	cout << "--------Address of each 'int' variable-------" << endl << endl;
//	cout << "Address of int_val1: " << &int_val1 << endl;
//	cout << "Address of int_val2: " << &int_val2 << endl;
//	cout << "Address of int_val3: " << &int_val3 << endl;
//
//	cout << "\n--------Value of each 'int' variable-------" << endl << endl;
//	cout << "int_val1: " << int_val1 << endl;
//	cout << "int_val2: " << int_val2 << endl;
//	cout << "int_val3: " << int_val3 << endl;
//
//	cout << "\n------Address of each pointer in pointer_array------ " << endl << endl;
//	cout << "Address of pointer_array[0]: " << &pointer_array[0] << endl;
//	cout << "Address of pointer_array[1]: " << &pointer_array[1] << endl;
//	cout << "Address of pointer_array[2]: " << &pointer_array[2] << endl;
//
//	cout << "\n-----Value stored at each index of pointer_array-----" << endl << endl;
//	cout << "Value at pointer_array[0] (address of int_val1): " << pointer_array[0] << endl;
//	cout << "Value at pointer_array[1] (address of int_val2): " << pointer_array[1] << endl;
//	cout << "Value at pointer_array[2] (address of int_val3): " << pointer_array[2] << endl;
//
//	cout << "\n-----Value pointed to by each pointer-----" << endl << endl;
//	cout << "*pointer_array[0]: " << *pointer_array[0] << endl;
//	cout << "*pointer_array[1]: " << *pointer_array[1] << endl;
//	cout << "*pointer_array[2]: " << *pointer_array[2] << endl;
//
//	cout << "Address of double pointer: " << &directory_manager << endl;
//	cout << "Value stored in double pointer: " << directory_manager << endl;
//	cout << "\n-----Value stored at each index of double pointer-----" << endl << endl;
//	cout << "Value at double pointer[0](&int_val1): " << *(directory_manager + 0) << endl;
//	cout << "Value at double pointer[1](&int_val2): " << directory_manager[1] << endl;
//	cout << "Value at double pointer[2](&int_val3): " << directory_manager[2] << endl;
//
//	cout << "\n----Value pointed to by the pointer stored in double pointer-----" << endl;
//	cout << "Value at double pointer[0]: " << **(directory_manager + 0) << endl;
//	cout << "Value at double pointer[1]: " << *directory_manager[1] << endl;
//	cout << "Value at double pointer[2]: " << *directory_manager[2] << endl;
//	
//	//TASK 01
//	cout << "<<<<<<<<<<--TASK-01-->>>>>>>>>>>>>>" << endl;
//	cout << "-----Swap-Pointers-----" << endl;
//	int temp = **(directory_manager + 0);
//	**(directory_manager + 0) = **(directory_manager + 1);#
// 
//	**(directory_manager + 1) = temp;
//	cout << "After swapping pointers: " << endl;
//	cout << "double poniter[0]: " << **(directory_manager + 0) << endl;
//	cout << "double pointer[1]: " << **(directory_manager + 1) << endl;
//
//	//TASK 02
//
//	cout << "<<<<<<<--TASK-02>>>>>>>" << endl;
//	cout << "Modifying value using double pointer: "<< endl;
//	**(directory_manager + 2) = 30;
//	cout << "Modified value of int_val3: " << **(directory_manager + 2) << endl;
//}