#include <iostream>
#include <cstdio>
using namespace std;
int main() {
	//printf fun ma tt3amlch m3a strings , yt3aml m3a character array 
	// string hwa aaray of char 
	char Name[] = "Mohammed Abu-Hadhoud";
	char SchoolName[] = "Programming Advices";
	// print string and String
	printf("Dear %s, How are you?\n\n", Name);
	printf("Welcome to %s School!\n\n", SchoolName);
	char c = 'S';
	// r9m lfaraghat : 1 2 3 4 5 
	printf("Setting the width of c :%*c  \n", 1, c);
	printf("Setting the width of c :%*c \n", 2, c);
	printf("Setting the width of c :%*c \n", 3, c);
	printf("Setting the width of c :%*c \n", 4, c);
	printf("Setting the width of c :%*c \n", 5, c);
	return 0;
}