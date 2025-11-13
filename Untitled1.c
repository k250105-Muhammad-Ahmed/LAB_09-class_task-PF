#include <stdio.h>

int main(){
	char name[]="Izzah";
	char lastname[]="Salam";
	int i=0;
	for (i=0;i<6;i++){
		if(name[i]==lastname[i]){
			printf("Comman character:%c",name[i],lastname[i]);
		}
	}
	return 0;
}
