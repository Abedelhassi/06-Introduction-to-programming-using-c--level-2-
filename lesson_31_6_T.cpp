// pop tn7i aa5r 7aja 
#include <vector>
#include <iostream>
using namespace std;
int main() {
	vector <int > vNumbers;
	vNumbers.push_back(10);
	vNumbers.push_back(20);
	vNumbers.push_back(30);
	vNumbers.push_back(40);
	vNumbers.push_back(50);
	vNumbers.clear(); //clear tm7i . vNumbers.size() tmdlk gdah mn element 
	cout << "Numbers Vector: \n\n";
	// ranged loop
	for (int& Number : vNumbers) {
		cout << Number << endl;
	}
	cout << endl;
	return 0;



}