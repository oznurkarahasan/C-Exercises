/*Soru 3: Kullanýcý tarafýndan girilen bir metin içinde geçen 
sesli ve sessiz harfleri pointer kullanarak 
sayan programý yazýnýz*/
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
	
	char text[] = "oznur",*p;
	int size;
	
	while(text[++size]!='\0');
	
	printf("boyut: %d",size);
	
	
	return 0;
}
