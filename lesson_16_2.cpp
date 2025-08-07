#include <iostream>
// function overleading(tsmi ism wa7d l aktr mn fun): 
// c++ t9dr tsmi functions nfs lism 
using namespace std;
double MySum(double a, double b) {
	return (a + b);
}
int MySum(int k, int w) {//ma y5likch m3a nfs 3dd parna
	return (k + w);
}
int MySum(int a, int b, int c) {
	return (a + b + c);
}
int MySum(int a, int b, int c, int d) {
	return (a + b + c + d);
}
int main() {
	cout << MySum(10, 20) << endl;// 3yt 3la t3 int (fun2)
	cout << MySum(10.1, 20.1) << endl;// 3yt 3la t3 double 
	cout << MySum(10, 20, 30) << endl;// ymyz b 3dd lparameters w nw3 
	cout << MySum(10, 20, 30, 40) << endl;
	//overloading 
	return 0;
}