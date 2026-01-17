//#include<iostream>
//#include<conio.h>
//using namespace std;
//
//struct TASK {
//	char taskName[50];
//	int duration, deadline, taskID;
//};
//
////Display All Tasks
//void displayAllTasks(const TASK* task,const int numOfTasks){
//	cout << "Display All Tasks: " << endl;
//	if (numOfTasks <= 0)
//		cout << "No task exist to display" << endl;
//	for (int i = 0; i < numOfTasks; ++i) {
//		cout << "Task " << task[i].taskID << ": ";
//		cout << task[i].taskName << ", Duration: " << task[i].duration << ", Deadline: " << task[i].deadline << endl;   
//	}
//	cout << endl;
//}
// 
//// Add Task
//void addTask(TASK*& add_task,int& num_of_tasks) {
//	int newSize = num_of_tasks + 1;
//	TASK* updatedTasks = new TASK[newSize];
//	for (int i = 0; i < num_of_tasks; ++i) {
//		*(updatedTasks + i) = *(add_task + i);
//	}
//	cout << "New Task: " << endl;
//	cout << "Name: ";
//	cin.getline(updatedTasks[newSize - 1].taskName, 50);
//	cout << "Task Duration: ";
//	cin >> updatedTasks[newSize - 1].duration;
//	cout << "Task Deadline: ";
//	cin >> updatedTasks[newSize - 1].deadline;
//	updatedTasks[newSize - 1].taskID = newSize;
//	num_of_tasks = newSize;
//	delete[] add_task;
//	add_task = nullptr;
//	add_task = updatedTasks;
//	cout << "Task has been added successfuly....\n";
//	cout << "Press any key to continue...\n";
//	_getch();
//}
//
////check ID
//bool checkID(TASK* tasks,int id,int numOfTasks) {
//	for (int i = 0; i < numOfTasks; ++i) {
//		if (id == tasks[i].taskID) // check if user enter valid id number
//			return true;
//	}
//	return false;
//}
//
////Remove Task
//void removeTask(TASK*& task,int& numOfTasks,int id) {
//	if (numOfTasks > 0) {
//		for (int i = id; i < numOfTasks; ++i) {
//			*(task + i - 1) = *(task + i);
//		}
//		numOfTasks -= 1;
//		TASK* updatedTasks = new TASK[numOfTasks];
//		for (int i = 0; i < numOfTasks; ++i) {
//			*(updatedTasks + i) = *(task + i);
//		}
//		delete[] task;
//		task = nullptr;
//		task = updatedTasks;
//		cout << "Task has been removed successfuly....\n";
//		cout << "Press any key to continue...\n";
//		_getch();
//	}
//	else{
//		cout << "No task exist to remove :<\n"; 
//		cout << "Press any key to continue...\n";
//		_getch();
//	}
//}
//
////Modify Task
//void modifyTask(TASK*& task,int id) {
//	cout << "Modify the task " << id << ": \n";
//	cout << "Enter Name: ";
//	cin >> task[id - 1].taskName;
//	cout << "Task Duration(in minutes):";
//	cin >> task[id - 1].duration;
//	cout << "Task Deadline (in minutes): ";
//	cin >> task[id - 1].deadline;
//	cin.ignore();
//	cout << "Task " << id << " has been updated successfuly....\n";
//}
//
////Check Tasks
//void checkTasks(TASK* tasks, int numOfTasks) {
//	for (int i = 0; i < numOfTasks; ++i) {
//		if (tasks[i].duration > tasks[i].deadline)
//			cout << "Task " << i + 1 << " cannot be completed on time.\n";
//		else
//			cout << "Task " << i + 1 << " can be completed on time.\n";
//	}
//}
//int main() {
//	int numOfTasks,input,id;
//	char ch;
//	bool flag = true;
//	bool flag1 = false;
//	cout << "\n----------TASK SCHEDULING SYSTEM----------" << endl;
//	cout << "Enter the number of tasks to manage: ";
//	cin >> numOfTasks;
//	cin.ignore();
//	TASK* taskPtr = new TASK[numOfTasks];
//	for (int i = 0; i < numOfTasks; ++i) {
//		cout << "Enter the details of task " << i + 1 << ": " << endl;
//		taskPtr[i].taskID = i + 1;
//		cout << "Task Name: ";
//		cin.getline(taskPtr[i].taskName, 50);
//		cout << "Task Duration (in minutes): ";
//		cin >> taskPtr[i].duration;
//		cout << "Task Deadline (in minutes): ";
//		cin >> taskPtr[i].deadline;
//		cin.ignore();
//		cout << endl;
//	}
//	cout << "All tasks has been added successfuly..." << endl;
//	cout << "Press any key to continue....\n";
//	_getch();
//	while (flag) {
//		cout << " 1. Add Task\n 2. Remove Task\n 3. Modify Task\n 4. Display All Tasks\n 5. Check Tasks\n 6. Exit \n";
//		cout << "Enter input: ";
//		cin >> input;
//		cin.ignore();
//		switch (input)
//		{
//		default:
//			cout << "Invalid input..\n";
//			break;
//		case 1:
//			addTask(taskPtr, numOfTasks);
//			break;
//		case 2:
//			cout << "Do you want to remove task(y/n):";
//			cin >> ch;
//			if (ch == 'y' || ch == 'Y') {
//					cout << "Enter Task ID to remove:";
//					cin >> id;
//					bool chID = checkID(taskPtr, id, numOfTasks);
//					if (!chID)
//					{
//						cout << "No valid Id exist to remove task :(\n";
//					}
//					else
//						removeTask(taskPtr, numOfTasks,id);
//			}
//			break;
//		case 3:
//			cout << "Do you want to modify task(y/n):";
//			cin >> ch;
//			if (ch == 'y' || ch == 'Y') {
//				cout << "Enter Task-ID to modify:";
//				cin >> id;
//				bool chID = checkID(taskPtr, id, numOfTasks);
//				if (!chID)
//				{
//					cout << "No valid-ID exist to modify the task :(\n";
//				}
//				else
//					modifyTask(taskPtr,id);
//			}
//			break;
//		case 4:
//			displayAllTasks(taskPtr, numOfTasks);
//			break;
//		case 5:
//			checkTasks(taskPtr, numOfTasks);
//			break;
//		case 6:
//			flag = false;
//		}
//	}
//	if(taskPtr)
//		delete[] taskPtr;
//	cout << "Memory deallocated successfuly..." << endl;
//}