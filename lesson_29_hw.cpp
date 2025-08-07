#include <vector>
#include <iostream>
using namespace std;
// victor <int> & vNumber  
void ReadNumbers(vector <int>& vNumbers) // by reference ida ma 7tithach t5rj fargha 
{    
	char ReadMore = 'Y';
	int Number;
	while (ReadMore == 'Y' || ReadMore == 'y')
	{
		cout << "Please enter a number? ";
		cin >> Number;
		//vNumbers.puch_back(Number);
				vNumbers.push_back(Number);
		cout << "\nDo you want to read more numbers? Y/N ?";
		cin >> ReadMore;
	}
}
void PrintVectorNumbers(vector <int>& vNumbers) // ki tn7i reference copy ll ar9am by refernce asr3 
{
	cout << "Numbers Vector: \n\n";
	// ranged loop
	for (int Number : vNumbers)
	{
		cout << Number << endl;
	}
	cout << endl;
}
int main()
{
	vector <int> vNumbers;
	ReadNumbers(vNumbers);// victor lazm by reference 
	PrintVectorNumbers(vNumbers);
	return 0;
}
