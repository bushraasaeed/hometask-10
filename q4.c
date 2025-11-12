#include<stdio.h>
#include<string.h>
int main(){
	char name[5][30],temp[30];
	for(int i=0;i<5;i++){
		printf("Enter %d name: ",i+1);
		scanf("%s",name[i]);
	}
	for(int i=0;i<4;i++)// using i<4 bcs i+1 is coming in iteration
	{
		for(int j=0;j<4;j++){
			if(strcmp(name[j],name[j+1])>0){
				strcpy(temp,name[j]);
				strcpy(name[j],name[j+1]);
				strcpy(name[j+1],temp);
			}
		}
	}
	for(int i=0;i<5;i++){
		printf("%s\n",name[i]);
	}
	
	
	return 0;
}