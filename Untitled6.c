#include <stdio.h>
#include <string.h>
int main(){
	char words[4][10]={"Apple","Orange","Kiwi","Grapes"};
	int i=0,j=0;
	printf("___Initial String___\n");
	for(i=0;i<4;i++){
		printf("Word:%s ",words[i]);
		printf("len:%zu\n",strlen(words[i]));
	}
	
	printf("___After Changes___\n");
	for(i=0;i<4;i++){
		if(strcmp(words[i],"Orange")==0){
			strcpy(words[i],"Mango");
		}
		printf("Word:%s ",words[i]);
		printf("len:%zu\n",strlen(words[i]));

	}
	return 0;
}
