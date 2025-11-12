#include<stdio.h>
#include<string.h>
void vowelcount(char (*name)[30],int *vowel){
	int len;
	for(int i=0;i<5;i++){
		len=strlen(name[i]);
		for(int j=0;j<len;j++){
		if(name[i][j]=='a'||name[i][j]=='e'||name[i][j]=='i'||name[i][j]=='o'||name[i][j]=='u'||name[i][j]=='A'||name[i][j]=='E'||name[i][j]=='I'||name[i][j]=='O'||name[i][j]=='U'){
			vowel[i]++;
		}
	}
	}
}
int main(){
	int vowel[5]={0};
	char name[5][30];
	for(int i=0;i<5;i++){
		printf("Enter %d name: ",i+1);
		scanf("%s",name[i]);
	}
	vowelcount(name,vowel);
	
	for(int i=0;i<5;i++){
		printf("name:%s  vowelcount:%d\n",name[i],vowel[i]);
	}
	
	
	return 0;
}