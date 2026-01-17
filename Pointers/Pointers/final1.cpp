#include<iostream>
using namespace std;

struct Node {
	int data;
	Node next;
	Node* pre;
};
int main() {
	Node n;
	n.data = 5;
	n.next.data = 10;
	n.pre = &n.next;
	cout << n.data << " " << n.next.data << endl;
}