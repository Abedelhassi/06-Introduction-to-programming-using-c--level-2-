#include <iostream>
#include <fstream> // fstream fstream 
#include <string>
#include <vector>
using namespace std;
// lhdaf t3 code: y9ra m7twayat file w y7thm fi vector 
//
void LoadDataFromFileToVector(string FileName, vector <string>&
	vFileContent)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);//read Mode
	if (MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line)) // y9ra line wy7tou fl file 
		{
			vFileContent.push_back(Line); // // kl line n9rah n7tou fl vector 
		}
		MyFile.close(); //MyFile.close();
	}
}
int main() {
	vector <string> vFileContenet; // n3rf vector fl main
	LoadDataFromFileToVector("MyFile.txt", vFileContenet);

	for (string& Line : vFileContenet)
	{
		cout << Line << endl; // kl line m3a vctor 
	}
	return 0;
}