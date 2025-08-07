// introduction , declaration and initialization
// ida tt3aml m3a victor dirha by reference &
#include <vector>
#include <iostream>
using namespace std;
int main()
{
	// std::vector<T> vector_name;
	// lfr9 bin v w array hwa  fl array lazm tdir misa7a 
	vector <int> vNumbers = { 10, 20, 30, 40, 50 };
	cout << "Numbers Vector = ";
	// ranged loop
	for (int&   Number : vNumbers) {
		cout << Number << " ";
	}
	cout << endl;
	return 0;
} 