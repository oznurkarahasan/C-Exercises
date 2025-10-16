/*Girilen sayinin ilk basamagi, sayidan onden ve arkadan kac basamak silinecegini belirler.
elde kalan rakamlarin toplamini bulan kod yaziniz. ornek:
n = 123456 ise elde kalan sayi ekr = 2345 cevap 2+3+4+5 = 14
n = 410123003 ise ekr = 2 cevap 2 
n = 2301871 ise ekr = 018 cevap 0+1+8 = 9*/

#include<stdio.h>

int main(){
	
	int sayi,a,i,j,basamak=0,topla,kalan,b;
	
	printf("sayi gir: ");
	scanf("%d",&sayi);
	
	a=sayi;
	
	for(;a>0;){
		
		basamak++;
		kalan = a%10;
		a /= 10;
		
	}
	for(i=0 ; i<kalan ; i++){
		
		sayi /=10;   //12345
		
	}
	topla=0;
	
	for(j=0; j<basamak-(2*kalan) ; j++){
		
		b = sayi % 10;
		topla += b;
		sayi /= 10;
		
		
	}
	printf("%d",topla);
	



}
