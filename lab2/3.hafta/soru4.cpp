/*
Soru 4: Girilen bir stringin uzunluðunu pointer kullanarak bulan fonksiyonu yazýnýz.
*/
#include<stdio.h>
#include<string.h>
int main(){
	
	char text[20];
	
	printf("metin: ");
	gets(text);
	
	 
	char *p = text;
	
	int uzunluk=0,i;
	
	for(i=0 ; p[i] != '\0' ; i++){
		
		uzunluk++;
	}
	printf("%d",uzunluk);
	
	return 0;
}
