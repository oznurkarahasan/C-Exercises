/*
1. Kullanýcýdan konsol aracýlýðýyla alýnan stringin uzunluðunu yazan C program kodu yazýnýz.
*/

#include<stdio.h>
#include<stdlib.h>

int strlong(char *);

int main(){
	
	char text[100];
	
	printf("metin: ");
	gets(text);
	
	printf("%d",strlong(text));
}

int strlong(char *p){
	
	int size;
	while(p[++size]!='\0');
	
	return size;
}
