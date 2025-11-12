#include<stdio.h>
#include<string.h>
int main(){
	char name[5][30],search[30];
	int found=0;
	for(int i=0;i<5;i++){
		printf("enter %d name: ",i+1);
		scanf("%s",name[i]);
	}
	printf("enter a name to search: ");
	scanf("%s",search);
	for(int i=0;i<5;i++){
		if(strcmp(name[i], search)==0){
			printf("found");
			found=1;
			break;
		}
		}
		if(found==0){
			printf("not found");
		}
	return 0;
}