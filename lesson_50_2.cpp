// string object(common methods )
#include<iostream>
#include<string >
using namespace std;
int main() {
	string S1 = " My Name is Hassib Lakhdari , I Love Programming";
	// Prints the lenfgth of the string :
	cout << S1.length() << endl;
	// Returns the letter at position 3 : 
	cout << S1.at(3) << endl;//yjib char fl position 3 yjib l7rf li da5lou 
	// Adds @ProgrammingAdvices to the end of string :
	S1.append("@ProgrammingAdvices");
	cout << S1 << endl;
	// inserts ali at position 7 :
	S1.insert(7, " Ali ");// yrou7 ll position 7 w y7t ali 
	cout << S1 << endl;
	//Prints all the next 8 letters from position 16.
	cout << S1.substr(16, 8) << endl;// rou7 llposition 16 wy7sb 8 a7rf w ytb3hm 	//Adds one character to the end of the string
	S1.push_back('X');// stack yzid x fi aa5r string
	cout << S1 << endl;
	//Removes one character from the end of the string
	S1.pop_back();// yn7i aa5r 7rf fl string 
	cout << S1 << endl;
	//Finds Ali in the string
	cout << S1.find("Ali") << endl;// frkt 3la position t3 ali
	//Finds ali in the string
	cout << S1.find("ali") << endl;// ma ylgahach , compiler 5rj r9m 
	if (S1.find("ali") == S1.npos)
	{
		cout << "ali is not found";
	}
	//clears all string letters.
	S1.clear();// ym7i klch 
	cout << S1 << endl;
	return 0;
}
