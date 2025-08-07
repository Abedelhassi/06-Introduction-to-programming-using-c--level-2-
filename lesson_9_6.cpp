//lesson 9 : 
#include<iostream>
using namespace std; 
int main() {
	int Number = 8;
	string Result;
	Result = (Number == 0) ? "Zero\n" : ((Number > 0) ? "positive \n " : "negative\n ");
	cout << "number is : " << Result;
	//lesson 10 : 
	int arr1[] = { 1,2,3,4 };
	for (int n : arr1) {
		cout << n << endl;
	}
	return 0;
}
