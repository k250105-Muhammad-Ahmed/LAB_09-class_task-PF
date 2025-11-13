#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define SIZE 10

int main(){
	
 	char src[] = "HelloWorld";
 	char dest[]="Ahmed";
 	strncpy(src, dest,5);
 
 	puts(dest);
 
	return 0;
}
