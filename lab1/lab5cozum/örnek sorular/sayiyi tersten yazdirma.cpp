#include<stdio.h>

int main(){
	/*
	int sayi,ters,kalan; 
    printf("Bir sayi giriniz : "); 
	scanf("%d",&sayi);

    while(sayi > 0){
        kalan = sayi % 10;
        ters = ters * 10 + kalan;  //Döngünün her yinelemesinde, n 10’a bölündüğünde kalan hesaplanır ve n’nin değeri 10 kat azaltılır.
        sayi = sayi / 10;
    }

    printf("Girdiginiz sayinin tersi : %d", ters);*/
	
	int sayi,tersi;
    
    sayi=123;
	tersi = sayi % 10;
    printf("%d",tersi);
    sayi = sayi / 10;
	/*
    printf("Bir sayi giriniz: ");
    scanf("%d",&sayi);
    
    printf("Sayiyi tersten yazilmis hali: ");
    while(sayi > 0){
        
        tersi = sayi % 10;
        printf("%d",tersi);
        sayi = sayi / 10;
    }
	*/
return 0;
}

