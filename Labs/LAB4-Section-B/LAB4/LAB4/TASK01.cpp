//#include<iostream>
//using namespace std;
//
//struct {
//	int studentID;
//	char name[30];
//	int marks[3];
//}std1;
//
//
//int main() {
//	int total = 0;
//	float avg = 0.0;
//	cout << "Enter student name: ";
//	cin >> std1.name;
//	cout << "Enter student ID:";
//	cin >> std1.studentID;
//	for (int i = 0; i < 3; ++i) {
//		cout << "Enter marks of subject" << i + 1 <<": ";
//		cin >> std1.marks[i];
//		total += std1.marks[i];
//	}
//	cout << "----Student details----\n";
//	cout << "Name: " << std1.name << endl;
//	cout << "Student ID: " << std1.studentID << endl;
//	for (int i = 0; i < 3; ++i) {
//		cout << "Marks of subject" << i + 1 << ":";
//		cout << std1.marks[i] << endl;
//	}
//	avg = total / 3.0;
//	cout << "Total marks: " << total << endl;
//	cout << "Avg: " << avg << endl;
//}
