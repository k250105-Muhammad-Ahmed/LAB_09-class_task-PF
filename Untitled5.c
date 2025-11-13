#include <stdio.h>
#include <string.h>
#define SIZE 10

int main(){
	char str1[]="hello";
	char str2[]="hello";
	int x=strcmp(str1,str2);
 if (x==0){
	 printf("Equal\n");
 }
 else{
 	printf("Not Equal\n");
 }
 printf("%d",x);
	return 0;
}


