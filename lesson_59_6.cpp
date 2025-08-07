// local /UTC Time :
#pragma warning (disable: 4996) // hada bla bih yglk lcode unsafe 
// ya compiler thbtli l warning li r9mou 4996
#include<ctime>
#include<iostream>
using namespace std;
int main()
{
	time_t t = time(0); // t3rf time_t . t3 lw9t drk 
	char* dt = ctime(&t);// y7wl l time l string 
	cout << "local date and time is: " << dt << "\n";
	tm* gmtm = gmtime(&t);// gmtime y7wl local time lgrinitch 
	dt = asctime(gmtm);// structure fih 3anasr time 
	cout << "UTC date and time is : " << dt; 


}