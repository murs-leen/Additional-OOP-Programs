//#include<iostream>
//#include<string>
//#include<iomanip>
//using namespace std;
//
//struct Subject {
//	char* name;
//	int marks;
//};
//struct Student {
//	char* name;
//	int numOfSubjects;
//	Subject* subjects ;
//};
//
//void inputData(Student* std, int size) {
//	char name[30];
//	char subjectName[30];
//	for (int i = 0; i < size; ++i) {
//		cout << "Enter student name " << i + 1 << ": ";
//		cin.getline(name,30);
//		std[i].name = new char[strlen(name) + 1];
//		strcpy_s(std[i].name, strlen(name) + 1, name);
//
//		cout << "How many subjects student is taking: ";
//		cin >> std[i].numOfSubjects;
//		cin.ignore();
//		std[i].subjects = new Subject[std[i].numOfSubjects];
//		for (int j = 0; j < std[i].numOfSubjects; ++j) {
//
//			cout << "Name of subject " << j + 1 << ": ";
//			cin.getline(subjectName, 30);
//			std[i].subjects[j].name = new char[strlen(subjectName) + 1];
//			strcpy_s(std[i].subjects[j].name, strlen(subjectName) + 1, subjectName);
//
//			cout << "Enter marks: ";
//			cin >> std[i].subjects[j].marks;
//			cin.ignore();;
//		}
//	}
//}
//float calculateAvg(const Student& std) {
//	int totalMarks = 0;
//	for (int i = 0; i < std.numOfSubjects; ++i) {
//		totalMarks += std.subjects[i].marks;
//	}
//
//	return (float)totalMarks / std.numOfSubjects;
//}
//void printTranscipt(const Student& std) {
//	cout << "\n------------------------------------------------------------------" << endl;
//	static int count = 0;
//	cout << "Student " << count + 1 << ": " << endl;
//	cout << "Name: " << std.name << endl;
//	cout << "Total Number of Subjects: " << std.numOfSubjects << endl << endl;
//	cout << "Subject-Name";
//	for (int i = 0; i < 35 - strlen("Subject-Name"); ++i) {
//		cout << " ";
//	}
//	cout << "Marks" << endl;
//	for (int i = 0; i < std.numOfSubjects; ++i) {
//		int leng = 35 - strlen(std.subjects[i].name);
//		cout << i + 1 << " " << std.subjects[i].name;
//		for (int i = 0; i < leng; ++i) { cout << " "; }
//		cout << std.subjects[i].marks << endl;
//	}
//	cout << "Average Marks: " << calculateAvg(std) << endl;
//	count++;
//}
//int main() {
//
//	cout << "-------Transcipt Management System--------" << endl;
//	cout << "How many students to enter: ";
//	int noOfStd;
//	cin >> noOfStd;
//	cin.ignore();
//	Student* std = new Student[noOfStd];
//	inputData(std, noOfStd);
//	for (int i = 0; i < noOfStd; ++i) {
//		printTranscipt(std[i]);
//	}
//	for (int i = 0; i < noOfStd; ++i) {
//		for (int j = 0; j < std[i].numOfSubjects; ++j) {
//			delete[] std[i].subjects[j].name;
//		}
//		delete[] std[i].subjects;
//		delete[] std[i].name;
//	}
//	delete[] std;
//}