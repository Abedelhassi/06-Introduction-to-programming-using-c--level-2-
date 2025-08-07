// araay hya mjmou3a mn vars 
#include<iostream>
using namespace std;
int main() {
	int arr[4] = { 10,20,30,40 };
	int* ptr;
	ptr = arr;
	cout << "adresses are : \n ";
	cout << ptr << endl;//&arr[0]
	cout << ptr + 1 << endl;//&arr[1]
	cout << ptr + 2 << endl;// &arr[2]
	cout << ptr + 3 << endl;//&arr[3]
	cout << "\n Values are \n";
	cout << *(ptr) << endl; // value of arr[0]
	cout << *(ptr + 1) << endl; // value of arr[1]
	cout << *(ptr + 2) << endl; // value of arr[2]
	cout << *(ptr + 3) << endl; // value of arr[3]
	return 0;
} 