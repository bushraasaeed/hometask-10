#include<stdio.h>
#include<string.h>
int main(){
	char name[3][30],lastname[3][30];
	for(int i=0;i<3;i++){
		printf("Enter %d name: ",i+1);
		scanf("%s",name[i]);
		printf("Enter %d Last name: ",i+1);
		scanf("%s",lastname[i]);
	}
	
	for(int i=0;i<3;i++){
		strcat(name[i]," ");
		strcat(name[i],lastname[i]);
	}
	
	for(int i=0;i<3;i++){
		printf("%s\n",name[i]);
	}
	
	
	return 0;
}