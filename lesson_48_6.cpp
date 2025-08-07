//veector iterator:
#include<iostream>
#include<vector>
using namespace std;
int main() {// iterator : nmchi fl vector using pointer 
    vector <int > num{ 1,2,3,4,5 };
    //declare iterator :
    vector <int >::iterator iter;// iterator lazm mn nfs datatype 
    //use iterator with for loop :
    for (iter = num.begin(); iter != num.end(); iter++) {
        cout << *iter << " ";// nmchi mn bdayt vec ll nihaya using pointers li hma iter
    }
    return 0; 

} 