/*
Soru: String fonksiyonlarýný kullanarak girilen bir stringin polindrome olup olmadýðýný bulan programý yazýnýz
*/
#include<stdio.h>
#include<string.h>

int main(){
	
	char text[10];
	
	printf("metin: ");
	gets(text);
	
	int boyut,temp=0,i;
	
	boyut = strlen(text); 
	
	for(i=0 ; i<boyut/2 ; i++){
		
		if(text[i] == text[boyut-1-i]){
			
			temp=0;
		} 
		else{
			
			temp=1;
			break;
		}
	}
	
	if(temp==0){
		printf("palindrome");
	}
	else{
		printf("palindrome degil");
	}
	
	return 0;
}
