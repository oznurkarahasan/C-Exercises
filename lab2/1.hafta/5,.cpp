#include<stdio.h>
//Kullanıcıdan alınan ondalık sayıyı ikili sayı biçime dönüştüren programı yazınız
int main(){
	
	int sayi,kalan,temp,yeni=0,ters;
	
	printf("sayi gir: ");
	scanf("%d",&sayi );
	
	temp = sayi;
	
	for( ; sayi>0 ; ){
		
		kalan = sayi % 2;
		yeni = (yeni*10) + kalan;
		sayi /= 2;
		
	}
	for( ; yeni>0 ; ){
		
		ters = yeni%10;
		printf("%d", ters );
		yeni /= 10;
	}

	return 0;
}
