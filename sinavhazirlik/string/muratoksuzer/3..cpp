/*
3. Kullanýcýdan klavye ile girilen cümlenin kaç kelimeden oluþtuðunu 
ekrana yazan C program kodu yazýnýz.
*/

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int num(char *);

int main(){
	
	char text[100];
	
	printf("metin: ");
	gets(text);
	
	printf("kelime sayisi: %d",num(text));
	
}

int num(char *p){
	
	int temp=1,i;
	for(i=0 ; ; i++){
		
		if(p[i] == ' '){
			
			temp++;
		}
		if(p[i] =='\0'){
			
			break;
		}
	}
	
	return temp;
	
}

