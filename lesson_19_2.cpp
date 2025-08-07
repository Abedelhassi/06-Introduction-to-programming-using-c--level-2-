//recursion :
#include <iostream>
using namespace std;

int MyPower(int Base, int Power)
{
	if (Power == 0)
		return 1;
	else
	{
		return (Base * MyPower(Base, Power - 1));
	}
}

void PrintNumbersFromNtoM(int M, int N)
{
	if (M>=N)
	{
		cout << M<< endl;
		PrintNumbersFromNtoM(M-1 , N);
	}
}
int main() {
	PrintNumbersFromNtoM(10, 1);
	cout << "hw 2 " << endl;
	cout << MyPower(2, 4);
	return 0;
}// call stack 3ndou limit 
// ki tdir r9m kbir ydir stack overflow 
// recursion  machi mou7abada 