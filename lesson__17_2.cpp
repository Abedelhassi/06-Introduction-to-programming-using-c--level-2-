//call stack/call hierarchy
 // stsck makan t5zn fih exuction aa5r wa7d hwa awl wa7d 5rj pop 
 // function 4 i5tafa  (pop)fun3 , fun2 , fun1 , main 
// aa5r item yd5l hwa awl item y5rj
#include <iostream>
using namespace std;
void Function4()
{
	cout << "Hi I'm function4 " << endl;
}
void Function3()// view call hierarchy 
{
	Function4();
}
void Function2()
{
	Function3();
}
void Function1()
{
	Function2();
}
int main() {
	Function1();
	return 0;
}