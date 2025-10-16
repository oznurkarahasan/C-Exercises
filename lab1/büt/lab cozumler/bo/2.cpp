/* 30 elemanlý bir dizideki ilk i elemanýn toplamý
dizinin i'den sonraki elemanlarýnýn toplamýna eþitse i sayýsýný yazdýran programý yazýnýz.
Örnek
n=11
3, 5 ,2 ,4 ,1 ,2 ,5 ,3 ,1 ,2 ,2

3+5+2+4+1 = 2+5+3+1+2+2

Cevap: sol taraftaki sayýlarýnýn sonuncusunun indisi yani 4 (1 sayýsýnýn indisi)*/

#include<stdio.h>

int main(){
	
	int dizi[30] = {7 ,2 ,7 ,9 ,2 ,7 ,8 ,3 ,9 ,2 ,0 ,4 ,4 ,9 ,5 ,2 ,2 ,9 ,4 ,3 ,8 ,7 ,1 ,9 ,9 ,3 ,1 ,2 ,2 ,16};
	int ilk,son,i,j;
	
	ilk=0;
	
	for(i=0 ; i<30 ; i++){
		
		son=0;
		for(j=29 ; j>i ; j--){
			
			son += dizi[j];
					
		}
		
		ilk += dizi[i]; 
		
		if(ilk==son){
			printf("%d",i);
		}
		else
			continue;
	}
		
	return 0;
}
