//#include<iostream>
//using namespace std;
//
//enum DATA_TYPE{INT = 1,FLOAT,CHAR};
//
//union DataValue {
//	int i;
//	float f;
//	char c;
//};
//
//struct TaggedData {
//	DATA_TYPE type;
//	DataValue value;
//};
//
//void printTaggedData(const TaggedData& td) {
//	cout << "\nStored value: ";
//	switch (td.type) {
//	case INT:
//		cout << "INT = " << td.value.i;
//		break;
//	case FLOAT:
//		cout << "FLOAT = " << td.value.f;
//		break;
//	case CHAR:
//		cout << "CHAR = " << td.value.c;
//		break;
//	default:
//		cout << "Unknown Type";
//	}
//}
//
//int main() {
//	cout << "Enter the size: ";
//	int size;
//	cin >> size;
//	TaggedData* taggedData = new TaggedData[size];
//	for (int i = 0; i < size; ++i) {
//	cout << "Which data type you want to store: "<< endl;
//	cout << "1. INT" << endl;
//	cout << "2. FLOAT" << endl;
//	cout << "3. CHAR" << endl;
//	cout << "Enter:";
//	int val;
//	cin >> val;
//	taggedData[i].type = static_cast<DATA_TYPE>(val);
//		switch (taggedData[i].type) {
//		case INT:
//			cout << "Enter int val:";
//			cin >> taggedData[i].value.i;
//			break;
//		case FLOAT:
//			cout << "Enter float val: ";
//			cin >> taggedData[i].value.f;
//			break;
//		case CHAR:
//			cout << "Enter char val:";
//			cin >> taggedData[i].value.c;
//			break;
//		default:
//			cout << "Invalid val";
//			break;
//		}
//	}
//	for(int i = 0; i < size; ++i)
//		printTaggedData(taggedData[i]);
//}