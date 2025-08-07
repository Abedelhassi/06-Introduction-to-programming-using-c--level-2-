#include<iostream>
using namespace std;
int main() {
	void * ptr; //void y3yt lay data type b static_cast 
	int x=50;
	float f1 = 10.5;
	ptr = &f1;
	cout << ptr << endl;
	cout << *(static_cast<float*>(ptr)) << endl;// rou7 ya compiler a7km ptr w7wlha l float 
	ptr = &x;
	cout << ptr << endl;// hadi t3 adress 
	cout << *(static_cast<int*>(ptr))<<endl;//hadi tjib l9ima 




	return 0;
}