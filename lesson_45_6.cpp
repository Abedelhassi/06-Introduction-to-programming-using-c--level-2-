// stack vs heap :
// ram memory   
//lesson_46_access elements :
#include<iostream>
#include<vector>
using namespace std;
int main() {
	vector <int > num{ 1,2,3,4,5 };
	cout << "\n\nusing at(i)\n";// arr.at(element)
	cout << "Element at index 0 " << num.at(0) << endl;
	cout << "Element at index 2 : " << num.at(2) << endl;
	cout << "Element at index 4: " << num.at(4) << endl;
	cout << "\n\n using [i]\n";
	cout << "Element at Index 0 : " << num[0] << endl;
	cout << "Element at Index 2 : " << num[2] << endl;
	cout << "Element at Index 4 : " << num[4] << endl;
	return 0; 


}