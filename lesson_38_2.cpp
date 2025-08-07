// pointer vs references :
 // lfr9 bin ref w pointer hwa ref ma y9drch ybdl lvar .pointer t9dr tbdl 
#include <iostream>
using namespace std;
int main()
{
	int a = 10;
	int& x = a;
	cout << &a << endl;
	cout << &x << endl;
	cout << a << endl;
	cout << x << endl;
	int* p = &a;
	cout << p << endl;
	cout << *p << endl;
	int b = 20;
	p = &b;// pointer 9drna nzidou var oo5r . ref ma n9drouch
	

	cout << p << endl;
	cout << *p << endl;
	return 0;
}
