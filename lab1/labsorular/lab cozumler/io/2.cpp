/* 30 elemanlý bir dizide en çok tekrar eden sayýyý yazdýran programý hazýr fonksiyon kullanmadan yazýnýz.
Not: dizide ayný sayýlar ancak yanyanadýr. Eþit sayýda olan iki sayý varsa, cevap ilk sayý olacaktýr.
Örnek
3 3 3 5 5 5 5 2 2 1
cevap 5.
Örnek
3 3 3 4 4 4 4 4 2 2 6 6 6 6 6 8 	// 4 ve 6 sayýsý 5 er kez görünmüþ. ancak cevap ilk görünen sayýdýr.
cevap: 4
*/
#include<stdio.h>

int main(){
	
	//int dizi[10]={3 ,3 ,3 ,5 ,5 ,5 ,5 ,2 ,2 ,1};
	int dizi[16] = {3 ,3 ,3 ,4 ,4 ,4 ,4 ,4 ,2 ,2 ,6 ,6 ,6 ,6 ,6 ,8};
	int max=0,i,j,top1,sayi;
	
	for(i=0 ; i<16 ; i++){
		
		top1 = 1;
		
		for(j=i+1 ; j<16 ; j++){
			
			if(dizi[i]==dizi[j]){
				top1++;
			}
			else
				break;
		}
		if(top1>max){
			
			max = top1;
			sayi=dizi[i];
		}
		
	}
	printf("%d",sayi);
	
	
	
	
	
	
	
	return 0;
}
