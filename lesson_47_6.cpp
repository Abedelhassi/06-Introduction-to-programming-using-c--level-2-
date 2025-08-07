// change elements(vector ):
#include<iostream>
#include<vector>
using namespace std;
int main() {
	vector<int>num{ 1,2,3,4,5 };
	cout << "intital vector :";
	for (const int& i : num) {// range loop mn a7sn reference
		// ma t9drch 3la jal const i = 20;
		cout << i << " ";// const t3ml lock 3la i 
	}
	cout << "\n\nUnapdated Vector: ";
	for (int& i : num) {//t9dr tbdl 9imt i 3la jal ma drnach const 
		i = 20;
		cout << i << " ";

	}
	num[1] = 40;
	num.at(2) = 80;
	num.at(4) = 90;
	cout << "\n\nUpdated Vector: ";
	for (const int& i : num) { //  ida kan ma t4yr 3la 9ima i5dm b const reffor loop 
		cout << i << " ";

	}

	return 0; 
}