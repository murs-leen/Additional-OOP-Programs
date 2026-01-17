////Fabonacci sequence..
//
//#include<iostream>
//using namespace std;
//
//int fib(int);
//int main() {
//	//int nxt, pre1 = 0,pre2 = 1;
//	//cout << "0 1 ";
//	//for (int i = 3; i <= 10; ++i) {
//	//	nxt = pre1 + pre2;
//	//	pre1 = pre2;
//	//	pre2 = nxt;
//	//	cout << nxt << " ";
//	//}
//	fib(5);
//} 
//int fib(int n) {
//	if (n == 0 || n == 1) {
//		return n;
//	}
//	int fibNm1 = fib(n - 1);
//	int fibNm2 = fib(n - 2);
//	int fibN = fibNm1 + fibNm2;
//	return fibN;	
//}