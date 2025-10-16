/*
Ödev2: Kullanýcý tarafýndan girilen bir metin içinde istenilen bir 
karakterin frekansýný bulduran programý yazdýrýnýz.
*/
#include<stdio.h>
#include<string.h>

int main(){
	
	char text[200];
	char want[1];
	
	printf("metin: ");
	gets(text);
	
	printf("aranan karakter: ");
	gets(want);
	
	int size,i,j=0,flag=0;
	
	while(text[++size]!='\0');
	
	for(i=0 ; i<size ; i++){
		
		if(want[j] == text[i]){
			
			flag++;
		}
	}
	printf("%d",flag);
	
	return 0;
}

