#include <iostream>
#include <cstdio>
using namespace std; 
// integer format (printf ) kima c 
int main() {
	int Page =1, TotalPages = 10;
	// print string and int variable
	printf("The page number = %d \n", Page);// 1 fi blast d 
	printf("You are in Page %d of %d \n", Page, TotalPages);
	//Width specification
	// 7tli 0 b3dd li wrah page =1 0 fi blast na9s 
	printf("The page number = %0*d \n", 2, Page);
	printf("The page number = %0*d \n", 3, Page);
	printf("The page number = %0*d \n", 4, Page);
	printf("The page number = %0*d \n", 5, Page);
	int Number1 = 20, Number2 = 30;
	printf("The Result of %d + %d = %d \n", Number1, Number2,
		Number1 + Number2);
	return 0;
}