#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define SIZE 10

int main(){
	char name[SIZE];
	char lastname[SIZE];
	
	printf("Enter first name:");
	gets(name);
	printf("Enter last name:");
	gets(lastname);
	strcat(name,lastname);
	puts(name);
	
	return 0;
}
