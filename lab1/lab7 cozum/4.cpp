#include<stdio.h>

int saniye_farkini_hesapla(int saat, int dakika, int saniye){
	
	saat = saat*3600;
	dakika = dakika * 60;
	saniye = saniye + dakika + saat;
	printf("%d",saniye);
	
	
}

int main(){
	
	saniye_farkini_hesapla(11,45,56);
	
}
