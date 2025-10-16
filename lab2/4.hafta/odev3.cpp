/*
odev3: Dinamik bellek ayýrma yöntemlerini kullanarak kullanýcý öðrenci 
notu girdikçe bellekte yer ayýran ve notlarýn ortalamasýný hesaplayan programý yazýnýz.
*/
#include<stdio.h>
#include<stdlib.h>

int main(){
	
	int *dizi, boyut,i;
	float sum = 0.0;
	
	printf("girilecek not sayisi: ");
	scanf("%d",&boyut);
	
	dizi = (int*) calloc(boyut, sizeof(int));
	
	if(dizi== NULL){
		printf("bellek tahsis edilemedi.");
	}	
	else{
		
		printf("dizinin elemanlarini giriniz: ");
		
		for(i=0 ; i<boyut ; i++){
			
			scanf("%d",&dizi[i]);
			sum += dizi[i];
		}
		sum /= boyut;
		
		printf("not ortalamasi: %.1f",sum);
		
	}
	
	free(dizi);
	return 0;
}
