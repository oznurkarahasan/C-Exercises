/*
Soru 1: Bir dizide n eleman depolayan ve bir pointer kullanarak elemanlarý yazdýran programý yazýnýz.
*/
#include<stdio.h>

int main(){
	
	int i, dizi[5], *a;
	
	printf("dizinin elemanlarini giriniz: ");
	
	for(i=0 ; i<5 ; i++){
		scanf("%d",&dizi[i]);
	}
	
	a = dizi;
	
	for(i=0 ; i<5 ; i++){
		printf("%d ",a[i]);
	}
	
	return 0;
}
