#include<stdio.h>
#include<string.h>
int main(){
	char name[5][30];
	for(int i=0;i<5;i++){
		printf("enter %d name: ",i+1);
		scanf("%s",&name[i]);
	}
	char maxlen[30];
	strcpy(maxlen,name[0]);
	for(int i=0;i<5;i++){
		if(strlen(maxlen)<strlen(name[i])){
		strcpy(maxlen,name[i]);
		}
	}
	printf("the maximum length is of %s",maxlen);
	return 0;
}