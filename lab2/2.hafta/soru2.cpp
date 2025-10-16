/*
Soru: Klavyeden girilen iki stringi strcat kullanmadan birleþtiren programý yazýnýz.
*/

#include<stdio.h>
#include<string.h>

int main(){
	
	char text[20];
	
	printf("metin: ");
	gets(text);
	
	int i=0,boyut,j;
	
	while(text[i]!=' '){
		
		i++;
	}
	
	//printf("%d",i); i=5
	
	for(; text[i] != '\0' ; i++){
		
		text[i] = text[i+1];
	}
	
	for(j=0; j<i ; j++){
		
		printf("%c",text[j]);
	}
	
	return 0;
}
