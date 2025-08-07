#include <iostream>
#include <cstdio>
using namespace std;
int main() {
	float PI = 3.14159265;
	//Precision specification
	// km 5ana b3d n9ta 3chrya .8f\n,1 r9m wa7d 
	printf("Precision specification of %.*f\n", 1, PI);
	printf("Precision specification of %.*f\n", 2, PI);
	printf("Precision specification of %.*f\n", 3, PI);
	printf("Precision specification of %.*f\n", 4, PI);
	float x = 7.0, y = 9.0;
	// %.3f m3naha 3 ar9am b3d facila 
	printf("\nThe float division is : %.3f / %.3f = %.3f \n\n", x,
		y, x / y);
	double d = 12.45;
	printf("The double value is : %.3f \n", d);
	printf("The double value is : %.4f \n", d);
	return 0;
} 