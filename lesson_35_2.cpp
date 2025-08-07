//what is pointer
// c cpp 4ir hma yst5dmou pointer : hya l access ll memory 
#include<iostream>
using namespace std;
int a = 10;
// pointer hwa variable n5zn fih adress t3 var/fun/array...
// y5lik y3ml access lay blasa fl memory
#include <iostream>
using namespace std;
int main()
{
	int a = 10;
	cout << "a value = " << a << endl;
	cout << "a address = " << &a << endl;
	int* p; // integer pointer  yachr 3la ay 7aja int 
	p = &a; 
	
	cout << "Pointer Value = " << p;
	cout << endl;
	return 0;

}