#include<stdio.h>
#include<string.h>
/*
Ödev1: Kullanýcý tarafýndan girilen bir metin içinde istenilen kelimenin olup olmadýðýný bulan programý yazdýrýnýz.
*/

int main(){
	
	char text[100];
	char want[10];
	
	printf("metin: ");
	gets(text);
	
	printf("aranan kelime: ");
	gets(want);
	
	int boyut,i,flag=0,j=0,temp=0;
	
	while(text[++boyut]!='\0');
	
	for(i=0 ; i<boyut ; i++){
		
		flag=0;
		if(want[j]!='\0'){
			
			if(text[i] == want[j]){
				j++;
				
				if(text[i+1] == ' ' || text[i+1] == '\0' && want[j+1] == '\0' ){
					temp=0;
				}
				else{
					temp=1;
				}
				continue;
			}
			else{
				j=0;
				flag=1;
			
			}
		}
	}
	if(flag==0 && temp == 0){
		printf("\nstring aranan kelimeyi icermektedir.");
		return 0;
		}
		else{
			printf("\nstring aranan kelimeyi icermemektedir.");
		}
	
	return 0;
}
