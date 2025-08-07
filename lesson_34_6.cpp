#include<iostream>
using namespace std;
int main() {
	int a = 10;
	int& x = a;
	cout << &a << endl;
	cout << &x << endl;
	x = 20;// ida bdlna ay w7da ytbou fi 2 3ndhm nfs lblasa fl memory 
	cout << a << endl;
	cout << x << endl;
	return 0;
}