#include<stdio.h>
int main(){
	char name[5][30];
	for(int i=0;i<5;i++){
		printf("enter %d name: ",i+1);
		scanf("%s",name[i]);
	}
	for(int i=0;i<5;i++){
		printf("%s\n",name[i]);
	}
	return 0;
}