#include<stdio.h>
/*
Satýr sayýsýný kullanýcýdan alan ve dik kenarý saða yanaþýk ikizkenar dik üçgeni * karakterleri 
ile çýktýlayan ve çýktýladýðý * karakterlerinin sayýsýný döndüren programý yazýnýz.
*/
int main(){
	
	int satir,i,j,k;
	
	printf("satir sayisi: ");
	scanf("%d",&satir);
	
	for(i=0 ; i<satir ; i++){
		
		for(k=2 ; k<=satir-i ; k++){
			
			printf(" ");
		}
		for(j=0 ; j<=i ; j++){
			
			printf("*");
		}
		
		printf("\n");
	}
		
	return 0;
}
