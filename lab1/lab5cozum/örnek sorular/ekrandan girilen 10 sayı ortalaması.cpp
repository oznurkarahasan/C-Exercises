#include<stdio.h>
int main(){
	int i,sayi;
	float toplam,ortalama;
	
	for(i=0 ; i<10 ; i++){
		
		printf("Bir sayi giriniz: ");
		scanf("%d", &sayi);
		
		toplam += sayi;
	}
	ortalama = toplam/10;
	printf("Girdiginiz sayilarin aritmetik ort: %.1f",ortalama);
return 0;
}
