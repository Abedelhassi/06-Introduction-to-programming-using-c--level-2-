// dynamic arrays: new and delecte :
#include<iostream>
using namespace std;
int main() { // knna n3mlou :
	float arr[100];
	int length;
	cout << "please enter how many student u want ";
	cin >> length;
	//koun yd5l l user 5 kayn 95 m7jouzin fl memory bl far4 
	// dynamic :
	int num;
	cout << "enter total number of student :";
	cin >> num;
	float* ptr;
	// memory allocation of num number of floats :
	ptr = new float[num];
	cout << "Enter grades of students : " << endl;
	for (int i = 0; i < num; i++) {
		cout << "Students " << i + 1 << " : ";
		cin >> *(ptr + i);// value 3lajal drna *

	}
	cout << "\nDisplaying grades of students ." << endl;
	for (int i = 0; i < num; i++) {
		cout << "Student " << i + 1 << ": " << *(ptr + 1) << endl;
	}
	// *(ptr+1); value t3 ptr fl array * t3 valu +1 t3 0 
	// ptr memory is released :
	delete  []ptr;// kl new m9ablha delete hadi t3 array 
	// syntax t3 delete arraty ; delete[] arr ; 
	return 0; 
}