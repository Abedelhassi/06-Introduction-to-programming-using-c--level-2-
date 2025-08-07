#include <iostream> 
// function tips :  
using namespace std;
void Function2();// declaration fun 2 
void koko() //rename ybdl ism 
// find all references ayn docira  
{ // call hirarky 
	cout << "Hi I'm function4 " << endl;
}
void Function3()
{
	Function4();
}
void Function2()
{
	// go to declaration cctrl f12  
	Function3();
}
void Function1()
{
	Function2();
	Function4();
}
int main() {
	Function1(); // peek definition tchouf fun bla ma trou7 


	return 0;
}     /// mask code 
// go to definition f12