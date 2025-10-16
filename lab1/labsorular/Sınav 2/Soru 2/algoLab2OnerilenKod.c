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
int main()
{
	FILE *oku, *yaz;
	oku = fopen("input.txt","r");
	yaz = fopen("output.txt","w");
	int dizi[30], n = 30, sayac = 0, i;
	int max=0,j,top1,sayi;
	
	while(sayac < 1000)
	{
		for(i = 0; i < n; i++){
			fscanf(oku,"%d", &dizi[i]);
		//	fprintf(yaz,"%d\n",i);
		
		
		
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
	fprintf(yaz,"%d\n",sayi);
		
		
		sayac++;
	}
	
	fclose(oku);
	fclose(yaz);
	return 0;
}
