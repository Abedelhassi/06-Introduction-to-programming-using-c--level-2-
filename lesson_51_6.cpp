// some cctype function:
#include<iostream>
#include<string >
#include<cctype>// LAzm bach n5dm bihm 
using namespace std;
int main() {
	char x;
	char w;
	x = toupper('a');// a small(97) t5wlou ll A(65)
	w = tolower('A');// l3ks t3 toupper 
	cout << "converting a to A " << x << endl;
	cout << "convertng A to a " << w << endl;
	//Digits (A to Z):
	// returns zero if not , and non zero of yes . ay r9m appar 0true
	 cout << "isupper('A')" << isupper('A') << endl; 
	// lower case (a to z)
// returns zero if not, and non zero of yes
	cout << "islower('A') " << islower('A') << endl;
	// Digits (0 to 9)
	// returns zero if not, and non zero of yes
	cout << "isdigit('A') " << isdigit('A') << endl;
	// punctuation characters are !"#$%&'()*+,-./:;<=>?@[\]^_`{|}~
	// returns zero if not, and non zero of yes.  non 0 
	cout << "ispunct('A') " << ispunct('A') << endl;
	return 0;
}
	



