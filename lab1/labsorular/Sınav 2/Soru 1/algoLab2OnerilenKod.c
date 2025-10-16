/* 30 elemanlý bir dizideki ilk i elemanýn toplamý, dizinin i'den sonraki elemanlarýnýn toplamýna eþitse i sayýsýný yazdýran programý yazýnýz.
Örnek
n=11
3 5 2 4 1 2 5 3 1 2 2

3+5+2+4+1 = 2+5+3+1+2+2

Cevap: sol taraftaki sayýlarýnýn sonuncusunun indisi yani 4 (1 sayýsýnýn indisi)

Örnek
n=5
2 4 3 1 8

2+4+3 = 1+8

Cevap=2 (3'ün indisi)

*/


#include<stdio.h>
int main()
{
	FILE *oku, *yaz;
	oku = fopen("input.txt","r");
	yaz = fopen("output.txt","w");
	int dizi[30], n = 30, sayac = 0,ilk,son,i,j;
	
	while(sayac < 1000){
		
		ilk=0;
		
		for(i = 0; i < n; i++){
			fscanf(oku,"%d", &dizi[i]);
		//	fprintf(yaz,"%d\n",i);
			
	
	
		
		son=0;
		for(j=n-1 ; j>i ; j--){
			
			son += dizi[j];
					
		}
		
		ilk += dizi[i]; 
		
		if(ilk==son){
			fprintf(yaz,"%d\n",i);
		}
		else
			continue;
		}
		sayac++;
	
		
	}
	
	fclose(oku);
	fclose(yaz);
	return 0;
}
