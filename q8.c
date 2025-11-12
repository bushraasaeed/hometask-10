#include<stdio.h>
#include<string.h>
int main(){
	char fir[20],sec[20];
	printf("Enter first word: ");
	scanf("%s",fir);
	printf("Enter second word: ");
	scanf("%s",sec);
	strlwr(fir);
	strlwr(sec);
	char temp;
	for (int i=0;i<strlen(fir)-1;i++){
		for(int j=0;j<strlen(fir)-1;j++){
			if(fir[j]>fir[j+1]){
				temp=fir[j];
				fir[j]=fir[j+1];
				fir[j+1]=temp;
			}
		}
	}
	for (int i=0;i<strlen(sec)-1;i++){
		for(int j=0;j<strlen(sec)-1;j++){
			if(sec[j]>sec[j+1]){
				temp=sec[j];
			    sec[j]=sec[j+1];
				sec[j+1]=temp;
			}
		}
	}
	if(strcmp(fir,sec)==0){
		printf("anagram");
	}
	else{
		printf("not anagram");
	}	
	return 0;
}