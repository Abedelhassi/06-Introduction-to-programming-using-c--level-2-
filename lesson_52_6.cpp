#include<iostream>
#include<fstream> //library t3 file : fstream 
using namespace std;
int main() {
	fstream MyFile;// fstream t3rf file 
	//fstream Myfile;
	MyFile.open("MyFile.txt", ios::out);// ism file ""ios::out write mode 
	if (MyFile.is_open()) {//if(MyFile.is_open()){
		// ism file fi blast cout 
		//out mode:ym7i kl data li fih  w ysjl 
		MyFile << "hi \n"; 
		MyFile << "Hi, hassib  is the first line \n";
		MyFile << "Hi, this e second line \n";
		MyFile << "Hi, this is the third line \n";

		MyFile.close();
	}
	return 0; 
}