#include <vector>
#include <iostream>
using namespace std;
int main()
{
	vector <int> vNumbers;
	vNumbers.push_back(10);
	vNumbers.push_back(20);
	vNumbers.push_back(30);
	vNumbers.push_back(40);
	vNumbers.push_back(50);
	//vNumbers.clear(); 
	// awl element 
	cout << "First Element: " << vNumbers.front() << endl;
	// aa5r element : 
	cout << "Last Element: " << vNumbers.back() << endl;
	//returns the number of elements present in the vector
	cout << "Size: " << vNumbers.size() << endl;
	//check the overall size of a vector
	// 7jm l data li fih 
	cout << "Capacity : " << vNumbers.capacity() << endl;
	//returns 1 (true) if the vector is empty 0 if machi fargh 
	cout << "Empty : " << vNumbers.empty() << endl;
	return 0;
}