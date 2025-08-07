//break point and memory values :
//lesson3:more about breakpoint :
//Lesson 4 : Autos window :  
#include<iostream>
using namespace std;//break point i3ml run ll program ki tousl 3ndha hbbs //dubug value:f11
int MySum(int a, int b) {
	int s = 0;
	s = a + b;
	return s;
}

int main() {
	int arr1[5] = { 200,100,50,25,30 };
	int a, b, c;
  	a = 10;
	b = 20;
	a++;
	++b;
	c = a + b;
	cout << a << endl;
	cout << b << endl;
	cout << c << endl;
	for (int i = 1; i <= 5; i++) {
		cout << i << endl;
		a = a + a * i;

	}
	c = MySum(a, b);
	cout << c;
	return 0;
}//step over: ma td5lch ll tfacil t3 function 
//step out : ttl3 mn function w tkml 