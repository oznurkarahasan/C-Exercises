/*Girilen bir sayinin basamaklarinin ilk yarisinin toplami ile
ikinci yarisinin toplaminin carpimini bulan kodu yaziniz. ornek:
n = 54 ise cevap (4)*(5) = 20'dir
n = 1234 ise cevap (1+2) * (3+4) = 21 
n = 652302 ise cevap (6+5+2) * (3+0+2) = 65*/

#include<stdio.h>

int main(){
	
	int sayi;
	int basamak=0;
	int i,a,son,ilk,b,c,d;
	
	printf("sayi gir: ");
	scanf("%d", &sayi);
	
	a=sayi;
	
	for(;a>0;){
		a/=10;
		basamak++;
	}
	//printf("%d",basamak);
	son=0;
	
	for(i=0; i<basamak/2; i++){
		
		b = sayi % 10;  //4	3
		son += b;	//son=4+3
		sayi /= 10;	//123	12
		
		

	}
	
	ilk=0;
	
	for(i=0 ; i<basamak/2 ; i++){
		
		c = sayi%10;	//2	1
		ilk += c;	//ilk=2+1
		sayi /= 10;	//1
		
	}
	
	printf("%d",son*ilk);
	
	return 0;
}
