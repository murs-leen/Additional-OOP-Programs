//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//struct Student {
//    string firstName;
//    string lastName;
//    string id;
//    int quiz;
//    int testScores[3];
//    float average;
//    char grade;
//};
//
//// Function to validate score
//bool isValidScore(int score) {
//    return score >= 0 && score <= 100;
//}
//
//// Function to calculate average
//void processData(Student& s) {
//    float testAverage = (s.testScores[0] + s.testScores[1] + s.testScores[2]) / 3.0;
//    s.average = (testAverage * 0.9) + (s.quiz * 0.1);
//
//    if (s.average >= 90)
//        s.grade = 'A';
//    else if (s.average >= 80)
//        s.grade = 'B';
//    else if (s.average >= 70)
//        s.grade = 'C';
//    else if (s.average >= 60)
//        s.grade = 'D';
//    else
//        s.grade = 'F';
//}
//
//// Function to print student info
//void printStudentReport(Student& s) {
//    //cout << fixed << setprecision(2);
//    cout << "Name: " << s.lastName << ", " << s.firstName << endl;
//    cout << "ID: " << s.id << endl;
//    cout << "Quiz Score: " << s.quiz << endl;
//    cout << "Test Scores: " << s.testScores[0] << " "
//        << s.testScores[1] << " " << s.testScores[2] << endl;
//    cout << "Average: " << s.average << endl;
//    cout << "Grade: " << s.grade << endl;
//}
//
//// Function to read student data from file
//bool readStudentData(ifstream& inFile, Student& s) {
//    if (!(inFile >> s.firstName >> s.lastName)) return false;
//    if (!(inFile >> s.id >> s.quiz)) return false;
//    if (!(inFile >> s.testScores[0] >> s.testScores[1] >> s.testScores[2])) return false;
//
//    if (!isValidScore(s.quiz) ||
//        !isValidScore(s.testScores[0]) ||
//        !isValidScore(s.testScores[1]) ||
//        !isValidScore(s.testScores[2])) {
//        cerr << "Error: Invalid score found. Must be 0-100." << endl;
//        return false;
//    }
//    return true;
//}
//
//int main() {
//    string fileName;
//    cout << "Enter the name of the input file: ";
//    cin >> fileName;
//
//    ifstream inFile;
//    inFile.open(fileName);
//    if (!inFile.is_open()) {
//        cout << "Error: Could not open file or file does not exist." << endl;
//        return 1;
//    }
//
//    Student student;
//    if (readStudentData(inFile, student)) {
//        processData(student);
//        printStudentReport(student);
//    }
//    else {
//        cerr << "Error: Failed to read valid student data." << endl;
//        return 1;
//    }
//    inFile.close();
//    return 0;
//}
