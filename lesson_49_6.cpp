// try catch: 
#include<iostream>
#include<vector>
using namespace std;
int main() {
	vector <int > num{ 1,2,3,4,5 };
//	cout << num.at(5);// exception handling m3naha error t3 ybti lprg 
	//cout << num.at(2);
	// bach nn7ou exception handling ::
	try
	{
		cout << num.at(5);
	}
	catch (...) {
		cout << "out of bound\n";
	}
	// try catch tbti lprg 
	return 0; 
}