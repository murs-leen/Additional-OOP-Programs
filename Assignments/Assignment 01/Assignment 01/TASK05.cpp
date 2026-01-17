//#include<iostream>
//#include<string>
//using namespace std;
//
//const int s = 3;
//typedef float Marks;
//typedef string Name;
//typedef int RollNo;
//enum Grades { A = 'A', B = 'B', C = 'C', D = 'D', F = 'F' };
//
//Grades getGrade(Marks m) {
//	if (m >= 90) return A;
//	else if (m >= 80) return B;
//	else if (m >= 70) return C;
//	else if (m >= 60) return D;
//	else return F;
//}
//void inputStd(Marks* m, Name* n,RollNo* r,Grades* g) {
//	for (int i = 0; i < s; ++i) {
//		cout << "Enter name: ";
//		cin >> n[i];
//		cout << "Enter roll No:";
//		cin >> r[i];
//		cout << "Marks: ";
//		cin >> m[i];
//		g[i] = getGrade(m[i]);
//	}
//}
//void showDetails(Marks* m,Name* n,RollNo* r,Grades* g) {
//	for (int i = 0; i < s; ++i) {
//		cout << "\n---Student --- " << i + 1 << endl<< endl;
//		cout << "Name: " << n[i] << endl;
//		cout << "Roll No: " << r[i] << endl;
//		cout << "Marks: " << m[i] << endl;
//		cout << "Grade: " << (char)g[i] << endl << endl;
//	}
//}
//int main() {
//	Marks marks[s];
//	Name name[s];
//	RollNo rollN[s];
//	Grades grades[s];
//	inputStd(marks, name,rollN,grades);
//	showDetails(marks, name, rollN, grades);
//}