/*
7. Klavyeden girilen cümlenin yine klavyeden girilen baþlangýç ve bitiþ 
indeksleri arasýnda kalan substring'ini ekrana yazan C kodu yazýnýz.
*/

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
	
	char text[100];
	int chc1,chc2,i;
	
	printf("metin: ");
	gets(text);
	
	printf("istenen ilk indeks: ");
	scanf("%d",&chc1);
	
	printf("istenen son indeks: ");
	scanf("%d",&chc2);
	
	for(i=chc1 ; i<chc2-1 ; i++){
		
		printf("%c",text[i+1]);
	}
	
	return 0;
}
