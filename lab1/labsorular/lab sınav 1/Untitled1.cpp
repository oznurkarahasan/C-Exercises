/*Girilen bir sayinin basamaklarinin ilk yarisinin toplami ile
ikinci yarisinin toplaminin carpimini bulan kodu yaziniz. ornek:
n = 54 ise cevap (4)*(5) = 20'dir
n = 1234 ise cevap (1+2) * (3+4) = 21 
n = 652302 ise cevap (6+5+2) * (3+0+2) = 65*/

#include<stdio.h>

int main(){
	
	int i,b,j,a;
	int basamak=0;
	int toplam=0;
	
	printf("sayi: ");
	scanf("%d", &i);
	
	for( ; i>0 ; ){
		
		i=i/10;
		basamak++;
		
		
	}
//	printf("%d", basamak);
	
	
	b = basamak/2;
	
	for(j=0 ; j<b; j++){
		
		a=i%10;
		toplam+=a;
		i=i/10;
		
	}

	printf("%d", toplam);
	





}
