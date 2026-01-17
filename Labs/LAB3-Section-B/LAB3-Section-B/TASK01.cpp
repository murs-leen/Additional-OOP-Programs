//#include<iostream>
//using namespace std;
//
//struct Student {
//	char* name;
//	int* marks = new int[3];
//};
//int create = 0;
////create student
//Student* createStudent(const char* name, const int* marks) {
//	Student* std = new Student;
//	std->name = new char[strlen(name) + 1];
//	strcpy_s(std->name, strlen(name) + 1, name);
//	for (int i = 0; i < 3; ++i){
//		std->marks[i] = marks[i];
//		}
//	create++;
//	cout << "Student " << create << " created" << endl;
//	return std;
//}
//void deleteStudent(Student* s) {
//	if (s->name) {
//		delete[] s->name;
//		s->name = nullptr;
//	}
//	if (s->marks) {
//		delete[] s->marks;
//		s->marks = nullptr;
//	}
//}
//void printStudent(const Student* s) {
//	if (s->name && s->marks) {
//		cout << "Name: " << s->name << endl;
//		cout << "Marks: ";
//		for (int i = 0; i < 3; ++i) {
//			cout << s->marks[i] << " ";
//		}
//		cout << endl;
//	}
//	else {
//		cout << "Student doesn't exist in the memory:(" << endl;
//	}
//}
//int main() {
//	const char* names[] = {
//		"Ali","Shabi","Raja Bilal"
//	};
//	const int marks[][3] = {
//		67,78,67,
//		78,67,56,
//		78,67,56
//	};
//	Student** std = new Student * [3]; // create 3 stdents
//	for (int i = 0; i < 3; ++i) {
//		std[i] = createStudent(names[i], marks[i]);
//	}
//	deleteStudent(std[0]);
//	deleteStudent(std[1]);
//	for (int i = 0; i < 2; ++i) {
//		printStudent(std[i]);
//	}
//	for (int i = 0; i < 3; ++i) {
//		delete[] std[i];
//		std[i] = nullptr;
//	}
//	delete[] std;
//	std = nullptr;
//}