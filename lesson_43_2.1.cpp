// Memory management : new and delecte 
#include<iostream>
using namespace std;
int main() {
//declare an int pointer:
	int* ptrX;
//declare a float pointer;
	float* ptrY;
	int x;//yg3dou m7jouzin fl main 7tan yfd fl dynamic tn7i 
	float y 
// dynamically allocate memory :
	ptrX = new int;//variable jdid int w5la ptrX yachr 3lih 
	ptrY = new float;
// assign value to the memory:
	*ptrX = 45;// i3ti ptr mftah w7tlou 45 
	*ptrY = 58.35f;
	cout << *ptrX << endl;
	cout << *ptrY << endl;
//deallocate the memory:
	delete ptrX; // ki nkml lazm kl ma tst5dm new tst5dm delete ll ptr 
	delete ptrY;// bach lprogram ykoumn sari3 
	return 0; 
	//bla pointer ma kanch dynamic memory 
	// 3laha fl cpp yst5dmou lpointer bach lprogram ykoun sari3 
	
}