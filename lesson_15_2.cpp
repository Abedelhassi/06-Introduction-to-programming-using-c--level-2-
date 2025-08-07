#include<iostream>
using namespace std;
// default (fachal )parameter : lvariable  t3rfou fl function 
// parameter i5tyari ki yd5lou l user y9rah w ki ma yd5louch normal 
int MySum(int a, int b, int c=0 , int d=0) {
	return (a + b + c + d);

}
int main() {
	cout << MySum(10, 20) << endl;
	cout << MySum(10, 20,30) << endl;
	cout << MySum(10, 20,30,40) << endl;
	return 0; 
}