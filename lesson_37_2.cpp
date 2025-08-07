// ipointer ma ydich 4ir reference 
// lvalue t3 lpointere ma n3tihach ref 
// lvale tdi lvalue w ref tdi ref 
#include <iostream>
using namespace std;
int main()
{
	int x, * p; 
	// Wrong!
	// p is an address but x is not
	p = x; 
	// Correct!
	// p is an address and so is &x
	p = &x;
	// Wrong!
	// &x is an address
	// *p is the value stored in &x
	*p = &x;
	// Correct!
	// *p is the value and so x
	*p = x;
	return 0;
