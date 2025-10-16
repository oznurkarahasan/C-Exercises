#include<stdio.h>
/*
* karakterleri ile kullanýcýdan istenilen sayý kadar satýra sahip dik üçgen çýktýlayan programý yazýnýz.
*/
int main(){
	
	int i,j,satir;
	
	printf("satir sayisi: ");
	scanf("%d", &satir);
	
	for(i=0 ; i<satir ; i++){
		
		for(j=0 ; j<=i ; j++){
			
			printf("*");
		}
		printf("\n");
	}
	
	
	return 0;
}
