#include<stdio.h>
#include<string.h>
int main(){
	char name[30],firstname[30],lastname[30],username[30]="";
	int length=0;
	printf("Enter your full name: ");
	scanf("%[^\n]",name);
	for(int i=0;i<strlen(name);i++){
		if(name[i]!=' '){
			length++;
		}
	}
	char* token=strtok(name," ");
	strcpy(firstname,token);
	while(token!=NULL){
	strcpy(lastname,token);
		token=strtok(NULL," ");
	}
	username[0]=firstname[0];
	(strcat(username,lastname));
	strlwr(username);
	char lengthstr[10];
	sprintf(lengthstr,"%d",length);
	strcat(username,lengthstr);
	printf("Generated username: %s\n", username);	
	return 0;
}