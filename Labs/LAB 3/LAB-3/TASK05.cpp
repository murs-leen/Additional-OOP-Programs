//#include<iostream>
//using namespace std;
//
//enum Grade
//{
//	A = 'A', B = 'B', C = 'C', D = 'D', F = 'F'
//};
//
//Grade calculateGrade(float avgMarks) {
//	if (avgMarks >= 90) return Grade::A;
//	else if (avgMarks >= 80) return Grade::B;
//	else if (avgMarks >= 70) return Grade::C;
//	else if (avgMarks >= 60) return Grade::D;
//	else return Grade::F;
//}
//struct Student {
//	string firstName, lastName, rollNo;
//	int marks[5];
//	float avgMarks;
//	void setVals();
//	Grade enumGrade;
//};
//void Student::setVals() {
//	int totalMarks = 0;
//	cout << "Enter first name: ";
//	cin >> firstName;
//	cout << "Enter last name: ";
//	cin >> lastName;
//	cout << "Enter roll NO: ";
//	cin >> rollNo;
//	cout << "Enter the marks of 5 subjects: " << endl;
//	for (int i = 0; i < 5; ++i)
//	{
//		cout << "Subject " << i + 1 << ": ";
//		cin >> marks[i];
//		totalMarks += marks[i];
//	}
//	avgMarks = totalMarks / 5.0;
//	enumGrade = calculateGrade(avgMarks);
//}
//int main() {
//	Student std[3];
//	std[0].setVals();
//	std[1].setVals();
//	std[2].setVals();
//	cout << "-----------Student Information-----------" << endl;
//	for (int i = 0; i < 3; ++i) {
//		cout << "Student " << i + 1 << endl;
//		cout << "First Name: " << std[i].firstName << endl;
//		cout << "Last Name: " << std[i].lastName << endl;
//		cout << "Roll No: " << std[i].rollNo << endl;
//		cout << "Avg: " << std[i].avgMarks << endl;
//		cout << "Grade: " << (char)std[i].enumGrade << endl;
//		cout << " --------------------------------------" << endl;
//	}
//} 