//stativ variable :
#include <iostream>
using namespace std;
void MyFunc() { //local variable : int number=1, ki tfd function ytdmr bs7 ststic nn
// int Number=1 ;
	static int Number = 1;// var y7tfdou b9imtou 3la toul lproject 
	cout << "Value of Number: " << Number << "\n";
	Number++;
}
int main()
{
	MyFunc();
	MyFunc();
	MyFunc();
	return 0;
}